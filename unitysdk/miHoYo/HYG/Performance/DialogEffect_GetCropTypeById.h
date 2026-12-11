#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Performance/DialogStringEffectCfg.h"
#include "unitysdk/A8C80C189EAF5726.h"
#include "unitysdk/MemoryPack/MemoryPackReader.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace miHoYo::HYG::DataSharing { template <typename T> class IConfigVar_1; }

#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_GETCROPTYPEBYID_CONTAINS_OFFSET UNITYSDK_OFFSET(0xD210C00)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_GETCROPTYPEBYID_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD210AF0)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_GETCROPTYPEBYID_PREPAREREPLACESTR_OFFSET UNITYSDK_OFFSET(0xD210F60)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_GETCROPTYPEBYID__CTOR_OFFSET UNITYSDK_OFFSET(0xD210BF0)
#define MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_GETCROPTYPEBYID___IFIXBASEPROXY_HYGPACKREAD_OFFSET UNITYSDK_OFFSET(0xD211550)

namespace miHoYo::HYG::Performance
{
	inline static constexpr unsigned int DialogEffect_GetCropTypeById_TypeDefinitionIndex = 17654;

	class DialogEffect_GetCropTypeById : public ::miHoYo::HYG::Performance::DialogStringEffectCfg
	{
	public:
		::miHoYo::HYG::DataSharing::IConfigVar_1<::System::UInt32>* configVarId; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_GETCROPTYPEBYID__CTOR_OFFSET))(this);
		}

		::System::Void HYGPackRead(::MemoryPack::MemoryPackReader& AE218F7B6DB3A24C)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_GETCROPTYPEBYID_HYGPACKREAD_OFFSET))(this, AE218F7B6DB3A24C);
		}

		::System::Boolean Contains(::System::Collections::Generic::IEnumerable_1<::System::UInt32>* E35136D3F9C59332, ::System::UInt32 F91819856C862CCF)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::IEnumerable_1<::System::UInt32>*, ::System::UInt32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_GETCROPTYPEBYID_CONTAINS_OFFSET))(this, E35136D3F9C59332, F91819856C862CCF);
		}

		::System::String* PrepareReplaceStr(::A8C80C189EAF5726 EFF8DE3240CAF48C)
		{
			return ((::System::String*(*)(::PVOID, ::A8C80C189EAF5726))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_GETCROPTYPEBYID_PREPAREREPLACESTR_OFFSET))(this, EFF8DE3240CAF48C);
		}

		::System::Void __iFixBaseProxy_HYGPackRead(::MemoryPack::MemoryPackReader& BB578268137759BE)
		{
			return ((::System::Void(*)(::PVOID, ::MemoryPack::MemoryPackReader&))((::PBYTE)hIl2Cpp + MIHOYO_HYG_PERFORMANCE_DIALOGEFFECT_GETCROPTYPEBYID___IFIXBASEPROXY_HYGPACKREAD_OFFSET))(this, BB578268137759BE);
		}
	};
}
