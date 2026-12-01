#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole::Timeline { class Vector4RecorderUnit; }
namespace System { class String; }

#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_KBBABOICFNO_GJOAIINPIHB_OFFSET UNITYSDK_OFFSET(0x1B5BA410)
#define MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_KBBABOICFNO__CTOR_OFFSET UNITYSDK_OFFSET(0x1B5BA400)

namespace MoleMole::Timeline
{
	inline static constexpr unsigned int RuntimeMaterialInfo_KBBABOICFNO_TypeDefinitionIndex = 84819;

	class RuntimeMaterialInfo_KBBABOICFNO : public ::System::Object
	{
	public:
		::System::String* NNACODJIJBN; // 0x10

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_KBBABOICFNO__CTOR_OFFSET))(this);
		}

		::System::Boolean GJOAIINPIHB(::MoleMole::Timeline::Vector4RecorderUnit* NLIGAOIEMNM)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::Timeline::Vector4RecorderUnit*))((::PBYTE)hIl2Cpp + MOLEMOLE_TIMELINE_RUNTIMEMATERIALINFO_KBBABOICFNO_GJOAIINPIHB_OFFSET))(this, NLIGAOIEMNM);
		}
	};
}
