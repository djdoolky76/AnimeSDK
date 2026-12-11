#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HYGProtoTool/FriendlyActTriggerType.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/miHoYo/HYG/Entities/Entity.h"
#include "unitysdk/miHoYo/HYG/Friendship/FriendlyActTriggerObservationType.h"

namespace System { class Object; }

#define AF11B0BAD486C234_A685D77C92C41A22_OFFSET UNITYSDK_OFFSET(0xC214AB0)
#define AF11B0BAD486C234_A9A9AC267FF5A4C3_OFFSET UNITYSDK_OFFSET(0xC214AC0)
#define AF11B0BAD486C234_ABF13D8200E43156_OFFSET UNITYSDK_OFFSET(0xC214950)
#define AF11B0BAD486C234_BB4A9DA58EE92D21_OFFSET UNITYSDK_OFFSET(0xC214AD0)
#define AF11B0BAD486C234_E2561C0F8277B256_OFFSET UNITYSDK_OFFSET(0xC214AA0)
#define AF11B0BAD486C234_EF4443E25AD3C9AA_OFFSET UNITYSDK_OFFSET(0xC214A90)
#define AF11B0BAD486C234_F0E66827CEE4368C_OFFSET UNITYSDK_OFFSET(0xC214990)
#define AF11B0BAD486C234_F3019833AB0318C3_OFFSET UNITYSDK_OFFSET(0xC214980)
#define AF11B0BAD486C234_F8B64B50F93EB17C_OFFSET UNITYSDK_OFFSET(0xC214AE0)
#define AF11B0BAD486C234_F8FFB3B0305835DA_OFFSET UNITYSDK_OFFSET(0xC214970)
#define AF11B0BAD486C234_FEF3EEE8A1DFE45B_OFFSET UNITYSDK_OFFSET(0xC214960)
#define AF11B0BAD486C234__CTOR_OFFSET UNITYSDK_OFFSET(0xC214A60)

inline static constexpr unsigned int AF11B0BAD486C234_TypeDefinitionIndex = 11986;

struct alignas(8) AF11B0BAD486C234
{
	::miHoYo::HYG::Entities::Entity AC1D41B49E6F9ACA; // 0x10
	::miHoYo::HYG::Entities::Entity FBECDC88AA5DFB3A; // 0x20
	::HYGProtoTool::FriendlyActTriggerType A5C845C38EBE9C99; // 0x30
	::miHoYo::HYG::Friendship::FriendlyActTriggerObservationType E0CF152F3572627B; // 0x34
	::System::Object* A8525D1EF5AACB73; // 0x38

	::System::Void _ctor(::miHoYo::HYG::Entities::Entity A89CA72C870E3783, ::miHoYo::HYG::Entities::Entity A729875DF9D84702, ::HYGProtoTool::FriendlyActTriggerType F140C11C277B0A10, ::miHoYo::HYG::Friendship::FriendlyActTriggerObservationType F3405D50CDD24004, ::System::Object* EFF8DE3240CAF48C)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity, ::miHoYo::HYG::Entities::Entity, ::HYGProtoTool::FriendlyActTriggerType, ::miHoYo::HYG::Friendship::FriendlyActTriggerObservationType, ::System::Object*))((::PBYTE)hIl2Cpp + AF11B0BAD486C234__CTOR_OFFSET))(this, A89CA72C870E3783, A729875DF9D84702, F140C11C277B0A10, F3405D50CDD24004, EFF8DE3240CAF48C);
	}

	::miHoYo::HYG::Entities::Entity ABF13D8200E43156()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + AF11B0BAD486C234_ABF13D8200E43156_OFFSET))(this);
	}

	::System::Void FEF3EEE8A1DFE45B(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + AF11B0BAD486C234_FEF3EEE8A1DFE45B_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::Friendship::FriendlyActTriggerObservationType F8FFB3B0305835DA()
	{
		return ((::miHoYo::HYG::Friendship::FriendlyActTriggerObservationType(*)(::PVOID))((::PBYTE)hIl2Cpp + AF11B0BAD486C234_F8FFB3B0305835DA_OFFSET))(this);
	}

	::System::Void F3019833AB0318C3(::miHoYo::HYG::Friendship::FriendlyActTriggerObservationType E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Friendship::FriendlyActTriggerObservationType))((::PBYTE)hIl2Cpp + AF11B0BAD486C234_F3019833AB0318C3_OFFSET))(this, E195662459BB85EA);
	}

	/*
	::AF11B0BAD486C234 F0E66827CEE4368C()
	{
		return ((::AF11B0BAD486C234(*)(::PVOID))((::PBYTE)hIl2Cpp + AF11B0BAD486C234_F0E66827CEE4368C_OFFSET))(this);
	}
	*/

	::HYGProtoTool::FriendlyActTriggerType EF4443E25AD3C9AA()
	{
		return ((::HYGProtoTool::FriendlyActTriggerType(*)(::PVOID))((::PBYTE)hIl2Cpp + AF11B0BAD486C234_EF4443E25AD3C9AA_OFFSET))(this);
	}

	::System::Void E2561C0F8277B256(::System::Object* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + AF11B0BAD486C234_E2561C0F8277B256_OFFSET))(this, E195662459BB85EA);
	}

	::System::Object* A685D77C92C41A22()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + AF11B0BAD486C234_A685D77C92C41A22_OFFSET))(this);
	}

	::System::Void A9A9AC267FF5A4C3(::HYGProtoTool::FriendlyActTriggerType E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::HYGProtoTool::FriendlyActTriggerType))((::PBYTE)hIl2Cpp + AF11B0BAD486C234_A9A9AC267FF5A4C3_OFFSET))(this, E195662459BB85EA);
	}

	::System::Void BB4A9DA58EE92D21(::miHoYo::HYG::Entities::Entity E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::Entities::Entity))((::PBYTE)hIl2Cpp + AF11B0BAD486C234_BB4A9DA58EE92D21_OFFSET))(this, E195662459BB85EA);
	}

	::miHoYo::HYG::Entities::Entity F8B64B50F93EB17C()
	{
		return ((::miHoYo::HYG::Entities::Entity(*)(::PVOID))((::PBYTE)hIl2Cpp + AF11B0BAD486C234_F8B64B50F93EB17C_OFFSET))(this);
	}
};
