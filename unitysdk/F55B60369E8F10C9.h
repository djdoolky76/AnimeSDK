#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/miHoYo/HYG/Priority/PriorityInfoBase.h"

class LockAvatarData;
class LockDataBase;
class LockNpcData;
class LockPosInfo;
class LockSharedInfo;
namespace System { class Object; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo { template <typename T> class JsonPicker_1; }
namespace miHoYo::HYG::AI { class UtilityAIConfig; }

#define F55B60369E8F10C9_A0F0E35FDD060AC2_OFFSET UNITYSDK_OFFSET(0xB292150)
#define F55B60369E8F10C9_A363615F182FB4A6_OFFSET UNITYSDK_OFFSET(0xB291EC0)
#define F55B60369E8F10C9_A5BE596260BB83F4_OFFSET UNITYSDK_OFFSET(0xB292000)
#define F55B60369E8F10C9_B82B18DB5EADCC7C_OFFSET UNITYSDK_OFFSET(0xB2922A0)
#define F55B60369E8F10C9_BB66BC89FE88D759_OFFSET UNITYSDK_OFFSET(0xB292460)
#define F55B60369E8F10C9_EC82E246B11A3066_OFFSET UNITYSDK_OFFSET(0xB292520)
#define F55B60369E8F10C9_ECE2331F50BB02BD_OFFSET UNITYSDK_OFFSET(0xB292200)
#define F55B60369E8F10C9_F22CCA41311EE47B_OFFSET UNITYSDK_OFFSET(0xB292340)
#define F55B60369E8F10C9_F5DD987123C6C89C_OFFSET UNITYSDK_OFFSET(0xB291F60)
#define F55B60369E8F10C9_F7609DEE30A848FF_OFFSET UNITYSDK_OFFSET(0xB2920B0)
#define F55B60369E8F10C9_F9A51C47D09F1130_OFFSET UNITYSDK_OFFSET(0xB291E20)
#define F55B60369E8F10C9_FE30BBF96322EBBB_OFFSET UNITYSDK_OFFSET(0xB291D80)
#define F55B60369E8F10C9__CTOR_OFFSET UNITYSDK_OFFSET(0xB292500)

inline static constexpr unsigned int F55B60369E8F10C9_TypeDefinitionIndex = 6902;

class F55B60369E8F10C9 : public ::miHoYo::HYG::Priority::PriorityInfoBase
{
public:
	::System::Void _ctor(::System::UInt32 B7B1DD6A2D7BC6EC)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + F55B60369E8F10C9__CTOR_OFFSET))(this, B7B1DD6A2D7BC6EC);
	}

	::LockDataBase* FE30BBF96322EBBB()
	{
		return ((::LockDataBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + F55B60369E8F10C9_FE30BBF96322EBBB_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Object*>* F9A51C47D09F1130(::System::UInt32 B5E838D11F7E6DA5)
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + F55B60369E8F10C9_F9A51C47D09F1130_OFFSET))(this, B5E838D11F7E6DA5);
	}

	::System::Int64 A363615F182FB4A6()
	{
		return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + F55B60369E8F10C9_A363615F182FB4A6_OFFSET))(this);
	}

	::LockSharedInfo* F5DD987123C6C89C(::System::UInt32 B5E838D11F7E6DA5)
	{
		return ((::LockSharedInfo*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + F55B60369E8F10C9_F5DD987123C6C89C_OFFSET))(this, B5E838D11F7E6DA5);
	}

	::LockPosInfo* A5BE596260BB83F4(::System::UInt64 FA95480DE35F02CF, ::System::Boolean& B94375310B116AD3)
	{
		return ((::LockPosInfo*(*)(::PVOID, ::System::UInt64, ::System::Boolean&))((::PBYTE)hIl2Cpp + F55B60369E8F10C9_A5BE596260BB83F4_OFFSET))(this, FA95480DE35F02CF, B94375310B116AD3);
	}

	::LockNpcData* F7609DEE30A848FF(::System::UInt32 B5E838D11F7E6DA5)
	{
		return ((::LockNpcData*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + F55B60369E8F10C9_F7609DEE30A848FF_OFFSET))(this, B5E838D11F7E6DA5);
	}

	::LockPosInfo* A0F0E35FDD060AC2(::System::UInt32 B5E838D11F7E6DA5, ::System::Boolean& B94375310B116AD3)
	{
		return ((::LockPosInfo*(*)(::PVOID, ::System::UInt32, ::System::Boolean&))((::PBYTE)hIl2Cpp + F55B60369E8F10C9_A0F0E35FDD060AC2_OFFSET))(this, B5E838D11F7E6DA5, B94375310B116AD3);
	}

	::System::Collections::Generic::List_1<::miHoYo::JsonPicker_1<::miHoYo::HYG::AI::UtilityAIConfig*>*>* ECE2331F50BB02BD(::System::UInt32 B5E838D11F7E6DA5)
	{
		return ((::System::Collections::Generic::List_1<::miHoYo::JsonPicker_1<::miHoYo::HYG::AI::UtilityAIConfig*>*>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + F55B60369E8F10C9_ECE2331F50BB02BD_OFFSET))(this, B5E838D11F7E6DA5);
	}

	::System::Int32 B82B18DB5EADCC7C()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + F55B60369E8F10C9_B82B18DB5EADCC7C_OFFSET))(this);
	}

	::System::String* F22CCA41311EE47B()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + F55B60369E8F10C9_F22CCA41311EE47B_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Object*>* BB66BC89FE88D759(::System::UInt64 FA95480DE35F02CF)
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + F55B60369E8F10C9_BB66BC89FE88D759_OFFSET))(this, FA95480DE35F02CF);
	}

	::LockAvatarData* EC82E246B11A3066(::System::UInt64 FA95480DE35F02CF)
	{
		return ((::LockAvatarData*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + F55B60369E8F10C9_EC82E246B11A3066_OFFSET))(this, FA95480DE35F02CF);
	}
};
