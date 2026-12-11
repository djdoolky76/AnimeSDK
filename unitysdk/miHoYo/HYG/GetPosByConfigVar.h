#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/PositionInfo.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"
#include "unitysdk/UnityEngine/Quaternion.h"

namespace miHoYo::HYG::DataSharing { class ConfigVarContext; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_GETPOSBYCONFIGVAR_GETPOSITION_OFFSET UNITYSDK_OFFSET(0xB489110)
#define MIHOYO_HYG_GETPOSBYCONFIGVAR_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB488FC0)
#define MIHOYO_HYG_GETPOSBYCONFIGVAR__CTOR_OFFSET UNITYSDK_OFFSET(0xB489100)
#define MIHOYO_HYG_GETPOSBYCONFIGVAR___IFIXBASEPROXY_GETPOSITION_OFFSET UNITYSDK_OFFSET(0xB4890F0)
#define MIHOYO_HYG_GETPOSBYCONFIGVAR___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xB4890E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int GetPosByConfigVar_TypeDefinitionIndex = 7515;

	class GetPosByConfigVar : public ::miHoYo::HYG::PositionInfo
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* positionVar; // 0x18
		::miHoYo::HYG::DataSharing::IConfigVar_1<::UnityEngine::Vector3>* rotationVar; // 0x20
		::System::Boolean _isBuild; // 0x28
		::System::Byte _padding0[0x7];
		::miHoYo::HYG::DataSharing::ConfigVarContext* _configVarContext; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GETPOSBYCONFIGVAR__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GETPOSBYCONFIGVAR_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GETPOSBYCONFIGVAR___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}

		::System::Boolean __iFixBaseProxy_GetPosition(::System::UInt64 BB578268137759BE, ::UnityEngine::Vector3& E69A57FE9294A46A, ::UnityEngine::Quaternion& F2529F2A3B190D25)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GETPOSBYCONFIGVAR___IFIXBASEPROXY_GETPOSITION_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A, F2529F2A3B190D25);
		}

		::System::Boolean GetPosition(::System::UInt64 BF1A4EF8BC5748BB, ::UnityEngine::Vector3& E9B0D312D0999C8E, ::UnityEngine::Quaternion& B2FCE2F5AE4B192B)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::UInt64, ::UnityEngine::Vector3&, ::UnityEngine::Quaternion&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_GETPOSBYCONFIGVAR_GETPOSITION_OFFSET))(this, BF1A4EF8BC5748BB, E9B0D312D0999C8E, B2FCE2F5AE4B192B);
		}
	};
}
