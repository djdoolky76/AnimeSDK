#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IMEKBGCLILM.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace UnityEngine { class Transform; }

#define MOLEMOLE_UIZENKOVITEMICONBTNWIDGETCONTROLLER_MOBILEDRAGIDENTITY_MATCHES_OFFSET UNITYSDK_OFFSET(0x783A50)

namespace MoleMole
{
	inline static constexpr unsigned int UIZenkovItemIconBtnWidgetController_MobileDragIdentity_TypeDefinitionIndex = 44349;

	struct alignas(8) UIZenkovItemIconBtnWidgetController_MobileDragIdentity
	{
		::System::Int32 ItemId; // 0x10
		::System::Byte _padding0[0x4];
		::System::UInt64 ItemUid; // 0x18
		::System::Boolean HasBag; // 0x20
		::System::Byte _padding1[0x3];
		::System::UInt32 BagType; // 0x24
		::System::UInt32 BagId; // 0x28
		::System::UInt32 SlotId; // 0x2C
		::System::Object* CustomData; // 0x30
		::System::Object* Owner; // 0x38
		::System::Object* Root; // 0x40
		::System::Object* Context; // 0x48
		::System::Object* ScrollView; // 0x50
		::UnityEngine::Transform* Parent; // 0x58
		::IMEKBGCLILM Mode; // 0x60

		/*
		::System::Boolean Matches(::MoleMole::UIZenkovItemIconBtnWidgetController_MobileDragIdentity other)
		{
			return ((::System::Boolean(*)(::PVOID, ::MoleMole::UIZenkovItemIconBtnWidgetController_MobileDragIdentity))((::PBYTE)hIl2Cpp + MOLEMOLE_UIZENKOVITEMICONBTNWIDGETCONTROLLER_MOBILEDRAGIDENTITY_MATCHES_OFFSET))(this, other);
		}
		*/
	};
}
