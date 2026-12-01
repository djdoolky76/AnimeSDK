#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/Config/CampType.h"
#include "unitysdk/MoleMole/MonoSceneObjectBase.h"
#include "unitysdk/NCLINMCFEDC.h"

#define MOLEMOLE_MONOENTITY_GET_SUBTEMPLATEID_OFFSET UNITYSDK_OFFSET(0x1955B0F0)
#define MOLEMOLE_MONOENTITY__CTOR_OFFSET UNITYSDK_OFFSET(0x1B59FC20)

namespace MoleMole
{
	inline static constexpr unsigned int MonoEntity_TypeDefinitionIndex = 60238;

	class MonoEntity : public ::MoleMole::MonoSceneObjectBase
	{
	public:
		::NCLINMCFEDC Type; // 0x30
		::System::Int32 TemplateID; // 0x34
		::System::Int32 AIID; // 0x38
		::MoleMole::Config::CampType campType; // 0x3C
		::System::Int32 LLBLBPAGAOM; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOENTITY__CTOR_OFFSET))(this);
		}

		::System::Int32 get_SubTemplateID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_MONOENTITY_GET_SUBTEMPLATEID_OFFSET))(this);
		}
	};
}
