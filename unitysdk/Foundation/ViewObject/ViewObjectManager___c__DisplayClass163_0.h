#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/ViewObjectManager_InnerCreateMemberListHandle.h"
#include "unitysdk/System/Object.h"

class HMKEJENKKDN;
class LHBJBALOCAD;
class LNODDJKDIEJ;
namespace Foundation::ViewObject { class ViewObjectManager; }
namespace System { template <typename T1, typename T2> class Action_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FOUNDATION_VIEWOBJECT_VIEWOBJECTMANAGER___C__DISPLAYCLASS163_0__CREATEGROUPMEMBERLIST_B__0_OFFSET UNITYSDK_OFFSET(0x134C5F00)
#define FOUNDATION_VIEWOBJECT_VIEWOBJECTMANAGER___C__DISPLAYCLASS163_0__CREATEGROUPMEMBERLIST_B__1_OFFSET UNITYSDK_OFFSET(0x134C60F0)
#define FOUNDATION_VIEWOBJECT_VIEWOBJECTMANAGER___C__DISPLAYCLASS163_0__CTOR_OFFSET UNITYSDK_OFFSET(0x134C5EF0)

namespace Foundation::ViewObject
{
	inline static constexpr unsigned int ViewObjectManager___c__DisplayClass163_0_TypeDefinitionIndex = 55178;

	class ViewObjectManager___c__DisplayClass163_0 : public ::System::Object
	{
	public:
		::Foundation::ViewObject::ViewObjectManager_InnerCreateMemberListHandle handle; // 0x10
		::System::Action_2<::System::Boolean, ::System::Collections::Generic::List_1<::LNODDJKDIEJ*>*>* rspCallback; // 0x20
		::System::Action_2<::System::Boolean, ::System::Collections::Generic::List_1<::LNODDJKDIEJ*>*>* errorCallback; // 0x28
		::Foundation::ViewObject::ViewObjectManager* __4__this; // 0x30

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_VIEWOBJECTMANAGER___C__DISPLAYCLASS163_0__CTOR_OFFSET))(this);
		}

		::System::Void _CreateGroupMemberList_b__0(::HMKEJENKKDN* message, ::System::Collections::Generic::List_1<::LHBJBALOCAD*>* _)
		{
			return ((::System::Void(*)(::PVOID, ::HMKEJENKKDN*, ::System::Collections::Generic::List_1<::LHBJBALOCAD*>*))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_VIEWOBJECTMANAGER___C__DISPLAYCLASS163_0__CREATEGROUPMEMBERLIST_B__0_OFFSET))(this, message, _);
		}

		::System::Void _CreateGroupMemberList_b__1(::HMKEJENKKDN* err, ::System::Collections::Generic::List_1<::LHBJBALOCAD*>* _)
		{
			return ((::System::Void(*)(::PVOID, ::HMKEJENKKDN*, ::System::Collections::Generic::List_1<::LHBJBALOCAD*>*))((::PBYTE)hIl2Cpp + FOUNDATION_VIEWOBJECT_VIEWOBJECTMANAGER___C__DISPLAYCLASS163_0__CREATEGROUPMEMBERLIST_B__1_OFFSET))(this, err, _);
		}
	};
}
