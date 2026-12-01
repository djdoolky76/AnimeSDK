#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/JPFINCBHCDN.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

#define MOLEMOLE_UIROLEJOINTIPSPOPWINDOWCONTEXT_GET_ID_OFFSET UNITYSDK_OFFSET(0x1AA466A0)
#define MOLEMOLE_UIROLEJOINTIPSPOPWINDOWCONTEXT_GET_ROLEJOINTIPSTYPE_OFFSET UNITYSDK_OFFSET(0x1AA46680)
#define MOLEMOLE_UIROLEJOINTIPSPOPWINDOWCONTEXT_SET_ID_OFFSET UNITYSDK_OFFSET(0x1AA466B0)
#define MOLEMOLE_UIROLEJOINTIPSPOPWINDOWCONTEXT_SET_ROLEJOINTIPSTYPE_OFFSET UNITYSDK_OFFSET(0x1AA46690)
#define MOLEMOLE_UIROLEJOINTIPSPOPWINDOWCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x1AA466C0)

namespace MoleMole
{
	inline static constexpr unsigned int UIRoleJoinTipsPopWindowContext_TypeDefinitionIndex = 79093;

	class UIRoleJoinTipsPopWindowContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::JPFINCBHCDN _RoleJoinTipsType_k__BackingField; // 0x28
		::System::Int32 _ID_k__BackingField; // 0x2C
		::System::Boolean ShowOKBtn; // 0x30
		::System::Boolean ShowGoBtn; // 0x31
		::System::Boolean ShowCancelBtn; // 0x32

		::System::Void _ctor(::JPFINCBHCDN type, ::System::Int32 id, ::System::Boolean showOK, ::System::Boolean showCancel, ::System::Boolean showGo)
		{
			return ((::System::Void(*)(::PVOID, ::JPFINCBHCDN, ::System::Int32, ::System::Boolean, ::System::Boolean, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLEJOINTIPSPOPWINDOWCONTEXT__CTOR_OFFSET))(this, type, id, showOK, showCancel, showGo);
		}

		::JPFINCBHCDN get_RoleJoinTipsType()
		{
			return ((::JPFINCBHCDN(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLEJOINTIPSPOPWINDOWCONTEXT_GET_ROLEJOINTIPSTYPE_OFFSET))(this);
		}

		::System::Void set_RoleJoinTipsType(::JPFINCBHCDN value)
		{
			return ((::System::Void(*)(::PVOID, ::JPFINCBHCDN))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLEJOINTIPSPOPWINDOWCONTEXT_SET_ROLEJOINTIPSTYPE_OFFSET))(this, value);
		}

		::System::Int32 get_ID()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLEJOINTIPSPOPWINDOWCONTEXT_GET_ID_OFFSET))(this);
		}

		::System::Void set_ID(::System::Int32 value)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MOLEMOLE_UIROLEJOINTIPSPOPWINDOWCONTEXT_SET_ID_OFFSET))(this, value);
		}
	};
}
