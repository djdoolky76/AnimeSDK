#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Proto/WorldOccupyType.h"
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

#define ECA5FB3D529C0CEB_A0F0E35FDD060AC2_OFFSET UNITYSDK_OFFSET(0x8D61900)
#define ECA5FB3D529C0CEB_A363615F182FB4A6_OFFSET UNITYSDK_OFFSET(0x8D61FD0)
#define ECA5FB3D529C0CEB_A5BE596260BB83F4_OFFSET UNITYSDK_OFFSET(0x8D61BF0)
#define ECA5FB3D529C0CEB_B82B18DB5EADCC7C_OFFSET UNITYSDK_OFFSET(0x8D62D60)
#define ECA5FB3D529C0CEB_BB66BC89FE88D759_OFFSET UNITYSDK_OFFSET(0x8D62800)
#define ECA5FB3D529C0CEB_EC82E246B11A3066_OFFSET UNITYSDK_OFFSET(0x8D62510)
#define ECA5FB3D529C0CEB_ECE2331F50BB02BD_OFFSET UNITYSDK_OFFSET(0x8D62BA0)
#define ECA5FB3D529C0CEB_F22CCA41311EE47B_OFFSET UNITYSDK_OFFSET(0x8D62CC0)
#define ECA5FB3D529C0CEB_F5DD987123C6C89C_OFFSET UNITYSDK_OFFSET(0x8D623C0)
#define ECA5FB3D529C0CEB_F7609DEE30A848FF_OFFSET UNITYSDK_OFFSET(0x8D62720)
#define ECA5FB3D529C0CEB_F9A51C47D09F1130_OFFSET UNITYSDK_OFFSET(0x8D62160)
#define ECA5FB3D529C0CEB_FE30BBF96322EBBB_OFFSET UNITYSDK_OFFSET(0x8D62B00)
#define ECA5FB3D529C0CEB__CTOR_OFFSET UNITYSDK_OFFSET(0x8D62CA0)

inline static constexpr unsigned int ECA5FB3D529C0CEB_TypeDefinitionIndex = 21165;

class ECA5FB3D529C0CEB : public ::miHoYo::HYG::Priority::PriorityInfoBase
{
public:
	::System::Void _ctor(::System::UInt64 AEC32F366E95B7E7, ::LockDataBase* F139C8FEB1A5FF23, ::Proto::WorldOccupyType F45E3E3D120FAB34)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt64, ::LockDataBase*, ::Proto::WorldOccupyType))((::PBYTE)hIl2Cpp + ECA5FB3D529C0CEB__CTOR_OFFSET))(this, AEC32F366E95B7E7, F139C8FEB1A5FF23, F45E3E3D120FAB34);
	}

	::LockPosInfo* A0F0E35FDD060AC2(::System::UInt32 B5E838D11F7E6DA5, ::System::Boolean& B94375310B116AD3)
	{
		return ((::LockPosInfo*(*)(::PVOID, ::System::UInt32, ::System::Boolean&))((::PBYTE)hIl2Cpp + ECA5FB3D529C0CEB_A0F0E35FDD060AC2_OFFSET))(this, B5E838D11F7E6DA5, B94375310B116AD3);
	}

	::LockPosInfo* A5BE596260BB83F4(::System::UInt64 FA95480DE35F02CF, ::System::Boolean& B94375310B116AD3)
	{
		return ((::LockPosInfo*(*)(::PVOID, ::System::UInt64, ::System::Boolean&))((::PBYTE)hIl2Cpp + ECA5FB3D529C0CEB_A5BE596260BB83F4_OFFSET))(this, FA95480DE35F02CF, B94375310B116AD3);
	}

	::System::Int64 A363615F182FB4A6()
	{
		return ((::System::Int64(*)(::PVOID))((::PBYTE)hIl2Cpp + ECA5FB3D529C0CEB_A363615F182FB4A6_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::Object*>* F9A51C47D09F1130(::System::UInt32 B5E838D11F7E6DA5)
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ECA5FB3D529C0CEB_F9A51C47D09F1130_OFFSET))(this, B5E838D11F7E6DA5);
	}

	::LockSharedInfo* F5DD987123C6C89C(::System::UInt32 B5E838D11F7E6DA5)
	{
		return ((::LockSharedInfo*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ECA5FB3D529C0CEB_F5DD987123C6C89C_OFFSET))(this, B5E838D11F7E6DA5);
	}

	::LockAvatarData* EC82E246B11A3066(::System::UInt64 FA95480DE35F02CF)
	{
		return ((::LockAvatarData*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + ECA5FB3D529C0CEB_EC82E246B11A3066_OFFSET))(this, FA95480DE35F02CF);
	}

	::LockNpcData* F7609DEE30A848FF(::System::UInt32 B5E838D11F7E6DA5)
	{
		return ((::LockNpcData*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ECA5FB3D529C0CEB_F7609DEE30A848FF_OFFSET))(this, B5E838D11F7E6DA5);
	}

	::System::Collections::Generic::List_1<::System::Object*>* BB66BC89FE88D759(::System::UInt64 FA95480DE35F02CF)
	{
		return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::PVOID, ::System::UInt64))((::PBYTE)hIl2Cpp + ECA5FB3D529C0CEB_BB66BC89FE88D759_OFFSET))(this, FA95480DE35F02CF);
	}

	::LockDataBase* FE30BBF96322EBBB()
	{
		return ((::LockDataBase*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECA5FB3D529C0CEB_FE30BBF96322EBBB_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::miHoYo::JsonPicker_1<::miHoYo::HYG::AI::UtilityAIConfig*>*>* ECE2331F50BB02BD(::System::UInt32 B5E838D11F7E6DA5)
	{
		return ((::System::Collections::Generic::List_1<::miHoYo::JsonPicker_1<::miHoYo::HYG::AI::UtilityAIConfig*>*>*(*)(::PVOID, ::System::UInt32))((::PBYTE)hIl2Cpp + ECA5FB3D529C0CEB_ECE2331F50BB02BD_OFFSET))(this, B5E838D11F7E6DA5);
	}

	::System::String* F22CCA41311EE47B()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + ECA5FB3D529C0CEB_F22CCA41311EE47B_OFFSET))(this);
	}

	::System::Int32 B82B18DB5EADCC7C()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + ECA5FB3D529C0CEB_B82B18DB5EADCC7C_OFFSET))(this);
	}
};
