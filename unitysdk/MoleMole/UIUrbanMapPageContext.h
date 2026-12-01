#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BINHJHNMPAP.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"
#include "unitysdk/MoleMole/UIUrbanMapPageContext_SDefaultFocusInfo.h"
#include "unitysdk/NHIFKLEJFDH.h"
#include "unitysdk/OANOMDCDOIK.h"

namespace System { class Action; }
namespace System { class String; }

#define MOLEMOLE_UIURBANMAPPAGECONTEXT_COPYTO_OFFSET UNITYSDK_OFFSET(0x16671140)
#define MOLEMOLE_UIURBANMAPPAGECONTEXT_EQUALS_OFFSET UNITYSDK_OFFSET(0x16671210)
#define MOLEMOLE_UIURBANMAPPAGECONTEXT_GET_ISXKOV_OFFSET UNITYSDK_OFFSET(0x16671040)
#define MOLEMOLE_UIURBANMAPPAGECONTEXT_GET_ZENKOVSELECTQUESTID_OFFSET UNITYSDK_OFFSET(0x166710A0)
#define MOLEMOLE_UIURBANMAPPAGECONTEXT_SET_ZENKOVSELECTQUESTID_OFFSET UNITYSDK_OFFSET(0x166710B0)
#define MOLEMOLE_UIURBANMAPPAGECONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x16671330)

namespace MoleMole
{
	inline static constexpr unsigned int UIUrbanMapPageContext_TypeDefinitionIndex = 42577;

	class UIUrbanMapPageContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Action* AfterOpenMap; // 0x28
		::MoleMole::UIUrbanMapPageContext_SDefaultFocusInfo DefaultFocusInfo; // 0x30
		::System::Action* OnManulClose; // 0x70
		::System::Action* AfterReqGroupState; // 0x78
		::System::String* TeleportAudio; // 0x80
		::BINHJHNMPAP ZenKovRightTabType; // 0x88
		::System::Boolean AutoFocusTrackAnim; // 0x8C
		::System::Boolean Is3DMode; // 0x8D
		::System::Byte _padding0[0x2];
		::OANOMDCDOIK FromSectionOrFloor; // 0x90
		::OANOMDCDOIK SectionOrFloor; // 0x98
		::System::Int32 SpecialLayerIndex; // 0xA0
		::System::Boolean BangkovMode; // 0xA4
		::System::Boolean ManualOpen; // 0xA5
		::System::Boolean ZenkovMode; // 0xA6
		::System::Boolean AsyncLoad; // 0xA7
		::System::Int32 Map3dAreaId; // 0xA8
		::NHIFKLEJFDH DefaultPeriod; // 0xAC
		::System::Int32 FromMap3dAreaId; // 0xB0
		::System::Int32 _zenkovSelectQuestId; // 0xB4

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPPAGECONTEXT__CTOR_OFFSET))(this);
		}

		::System::Boolean get_IsXKov()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPPAGECONTEXT_GET_ISXKOV_OFFSET))(this);
		}

		::System::Int32 get_ZenKovSelectQuestId()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPPAGECONTEXT_GET_ZENKOVSELECTQUESTID_OFFSET))(this);
		}

		::System::Void set_ZenKovSelectQuestId(::System::Int32 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPPAGECONTEXT_SET_ZENKOVSELECTQUESTID_OFFSET))(this, value);
		}

		::System::Void CopyTo(::MoleMole::UIUrbanMapPageContext* other)
		{
			return ((::System::Void(*)(::PVOID, ::MoleMole::UIUrbanMapPageContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPPAGECONTEXT_COPYTO_OFFSET))(this, other);
		}

		::System::Boolean Equals(::MoleMole::UIUrbanMapPageContext* other)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIUrbanMapPageContext*))((::PBYTE)hIl2Cpp + MOLEMOLE_UIURBANMAPPAGECONTEXT_EQUALS_OFFSET))(this, other);
		}
	};
}
