#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Timeline { class ColorRecorderUnit; }
namespace MoleMole::Timeline { class FloatRecorderUnit; }
namespace System { class String; }

#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_GHBJGNIHOBI_ABHBLINDAJM_OFFSET UNITYSDK_OFFSET(0x1B0C3C00)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_GHBJGNIHOBI_PBJBNPJIAOD_OFFSET UNITYSDK_OFFSET(0x1B0C3C80)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_GHBJGNIHOBI__CTOR_OFFSET UNITYSDK_OFFSET(0x1B0C3BF0)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int RuntimeMaterialInfo_GHBJGNIHOBI_TypeDefinitionIndex = 84820;

	class RuntimeMaterialInfo_GHBJGNIHOBI : public ::System::Object
	{
	public:
		::System::String* ACHEJCDBIML; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_GHBJGNIHOBI__CTOR_OFFSET))(this);
		}

		::System::Boolean ABHBLINDAJM(::MoleMole::Timeline::FloatRecorderUnit* NLIGAOIEMNM)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Timeline::FloatRecorderUnit*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_GHBJGNIHOBI_ABHBLINDAJM_OFFSET))(this, NLIGAOIEMNM);
		}

		::System::Boolean PBJBNPJIAOD(::MoleMole::Timeline::ColorRecorderUnit* NLIGAOIEMNM)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Timeline::ColorRecorderUnit*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_GHBJGNIHOBI_PBJBNPJIAOD_OFFSET))(this, NLIGAOIEMNM);
		}
	};
}
