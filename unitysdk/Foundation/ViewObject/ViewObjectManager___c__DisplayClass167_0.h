#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CAJPOMFEFDH;
class GNCDIBBJDDP;
class MBEPEBFDHGC_HIBGLJIDNBK;
namespace System { class String; }

#define FOUNDATION_VIEWOBJECT_VIEWOBJECTMANAGER___C__DISPLAYCLASS167_0__ACTIVEROLLBACKPOINT_B__0_OFFSET UNITYSDK_OFFSET(0x134C62C0)
#define FOUNDATION_VIEWOBJECT_VIEWOBJECTMANAGER___C__DISPLAYCLASS167_0__CTOR_OFFSET UNITYSDK_OFFSET(0x134C62B0)

namespace Foundation::ViewObject
{
	inline static constexpr unsigned int ViewObjectManager___c__DisplayClass167_0_TypeDefinitionIndex = 55165;

	class ViewObjectManager___c__DisplayClass167_0 : public ::System::Object
	{
	public:
		::MBEPEBFDHGC_HIBGLJIDNBK* rpcCallback; // 0x10
		::System::String* name; // 0x18
		::GNCDIBBJDDP* point; // 0x20
		::System::UInt32 floorID; // 0x28
		::System::UInt32 groupID; // 0x2C

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_VIEWOBJECTMANAGER___C__DISPLAYCLASS167_0__CTOR_OFFSET))(this);
		}

		::System::Void _ActiveRollbackPoint_b__0(::CAJPOMFEFDH* msg)
		{
			return ((::System::Void(*)(::PVOID, ::CAJPOMFEFDH*))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_VIEWOBJECTMANAGER___C__DISPLAYCLASS167_0__ACTIVEROLLBACKPOINT_B__0_OFFSET))(this, msg);
		}
	};
}
