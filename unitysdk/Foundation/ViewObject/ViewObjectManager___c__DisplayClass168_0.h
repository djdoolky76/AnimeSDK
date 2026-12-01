#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class CAJPOMFEFDH;
class MBEPEBFDHGC_HIBGLJIDNBK;
namespace System { class String; }

#define FOUNDATION_VIEWOBJECT_VIEWOBJECTMANAGER___C__DISPLAYCLASS168_0__ADDDYNAMICROLLBACKPOINT_B__0_OFFSET UNITYSDK_OFFSET(0x134C6490)
#define FOUNDATION_VIEWOBJECT_VIEWOBJECTMANAGER___C__DISPLAYCLASS168_0__CTOR_OFFSET UNITYSDK_OFFSET(0x134C6480)

namespace Foundation::ViewObject
{
	inline static constexpr unsigned int ViewObjectManager___c__DisplayClass168_0_TypeDefinitionIndex = 55177;

	class ViewObjectManager___c__DisplayClass168_0 : public ::System::Object
	{
	public:
		::MBEPEBFDHGC_HIBGLJIDNBK* rpcCallback; // 0x10
		::System::String* key; // 0x18
		::System::String* name; // 0x20
		::System::UInt32 groupID; // 0x28
		::System::Boolean isPersistentInDungeon; // 0x2C
		::System::Byte _padding0[0x3];
		::UnityEngine::Vector3 rotation; // 0x30
		::System::UInt32 floorID; // 0x3C
		::UnityEngine::Vector3 position; // 0x40

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_VIEWOBJECTMANAGER___C__DISPLAYCLASS168_0__CTOR_OFFSET))(this);
		}

		::System::Void _AddDynamicRollbackPoint_b__0(::CAJPOMFEFDH* msg)
		{
			return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_VIEWOBJECTMANAGER___C__DISPLAYCLASS168_0__ADDDYNAMICROLLBACKPOINT_B__0_OFFSET))(this, msg);
		}
	};
}
