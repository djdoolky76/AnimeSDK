#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/TransportAnchorType.h"
#include "unitysdk/miHoYo/HYG/PositionInfo.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/UnityEngine/Quaternion.h"
#include "unitysdk/UnityEngine/Vector3.h"

#define MIHOYO_HYG_DYNAMICANCHORPOSITIONINFO_GETPOSITION_OFFSET UNITYSDK_OFFSET(0x8D81490)
#define MIHOYO_HYG_DYNAMICANCHORPOSITIONINFO_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8D81690)
#define MIHOYO_HYG_DYNAMICANCHORPOSITIONINFO__CTOR_OFFSET UNITYSDK_OFFSET(0x8D817C0)
#define MIHOYO_HYG_DYNAMICANCHORPOSITIONINFO___IFIXBASEPROXY_GETPOSITION_OFFSET UNITYSDK_OFFSET(0x8D817D0)
#define MIHOYO_HYG_DYNAMICANCHORPOSITIONINFO___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0x8D817B0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int DynamicAnchorPositionInfo_TypeDefinitionIndex = 21222;

	class DynamicAnchorPositionInfo : public ::miHoYo::HYG::PositionInfo
	{
	public:
		::Proto::TransportAnchorType anchorType; // 0x18
		::System::UInt32 houseGroupId; // 0x1C
		::System::UInt32 anchorId; // 0x20

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DYNAMICANCHORPOSITIONINFO__CTOR_OFFSET))(this);
		}

		::System::Boolean GetPosition(::System::UInt64 BF1A4EF8BC5748BB, ::UnityEngine::Vector3& E9B0D312D0999C8E, ::UnityEngine::Quaternion& B2FCE2F5AE4B192B)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DYNAMICANCHORPOSITIONINFO_GETPOSITION_OFFSET))(this, BF1A4EF8BC5748BB, E9B0D312D0999C8E, B2FCE2F5AE4B192B);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DYNAMICANCHORPOSITIONINFO_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DYNAMICANCHORPOSITIONINFO___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Boolean __iFixBaseProxy_GetPosition(::System::UInt64 BB578268137759BE, ::UnityEngine::Vector3& E69A57FE9294A46A, ::UnityEngine::Quaternion& F2529F2A3B190D25)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_DYNAMICANCHORPOSITIONINFO___IFIXBASEPROXY_GETPOSITION_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A, F2529F2A3B190D25);
		}
	};
}
