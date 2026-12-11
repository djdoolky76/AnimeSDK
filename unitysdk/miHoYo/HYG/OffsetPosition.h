#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/PositionInfo.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/UnityEngine/Quaternion.h"

#define MIHOYO_HYG_OFFSETPOSITION_GETPOSITION_OFFSET UNITYSDK_OFFSET(0xA3925F0)
#define MIHOYO_HYG_OFFSETPOSITION_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA392AA0)
#define MIHOYO_HYG_OFFSETPOSITION__CTOR_OFFSET UNITYSDK_OFFSET(0xA392A90)
#define MIHOYO_HYG_OFFSETPOSITION___IFIXBASEPROXY_GETPOSITION_OFFSET UNITYSDK_OFFSET(0xA392A80)
#define MIHOYO_HYG_OFFSETPOSITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xA392BE0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int OffsetPosition_TypeDefinitionIndex = 24716;

	class OffsetPosition : public ::miHoYo::HYG::PositionInfo
	{
	public:
		::miHoYo::HYG::PositionInfo* basePositionInfo; // 0x18
		::UnityEngine::Vector3 posOffset; // 0x20
		::UnityEngine::Vector3 rotOffset; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OFFSETPOSITION__CTOR_OFFSET))(this);
		}

		::System::Boolean GetPosition(::System::UInt64 BF1A4EF8BC5748BB, ::UnityEngine::Vector3& E9B0D312D0999C8E, ::UnityEngine::Quaternion& B2FCE2F5AE4B192B)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OFFSETPOSITION_GETPOSITION_OFFSET))(this, BF1A4EF8BC5748BB, E9B0D312D0999C8E, B2FCE2F5AE4B192B);
		}

		::System::Boolean __iFixBaseProxy_GetPosition(::System::UInt64 BB578268137759BE, ::UnityEngine::Vector3& E69A57FE9294A46A, ::UnityEngine::Quaternion& F2529F2A3B190D25)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OFFSETPOSITION___IFIXBASEPROXY_GETPOSITION_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A, F2529F2A3B190D25);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OFFSETPOSITION_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_OFFSETPOSITION___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
