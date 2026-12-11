#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/miHoYo/HYG/NpcGrowthModule_NickName_Pool.h"

namespace Proto { class Nickname; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MIHOYO_HYG_NPCGROWTHMODULE_NICKNAME_EMPTYNICKNAME_OFFSET UNITYSDK_OFFSET(0x9D13E20)
#define MIHOYO_HYG_NPCGROWTHMODULE_NICKNAME_EQUALS_OFFSET UNITYSDK_OFFSET(0x9D1B920)
#define MIHOYO_HYG_NPCGROWTHMODULE_NICKNAME_FROMCUSTOM_OFFSET UNITYSDK_OFFSET(0x9D19680)
#define MIHOYO_HYG_NPCGROWTHMODULE_NICKNAME_FROMPREDEFINEDINDEX_OFFSET UNITYSDK_OFFSET(0x9D087D0)
#define MIHOYO_HYG_NPCGROWTHMODULE_NICKNAME_FROMPROTO_OFFSET UNITYSDK_OFFSET(0x9D0A010)
#define MIHOYO_HYG_NPCGROWTHMODULE_NICKNAME_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x9D1BBC0)
#define MIHOYO_HYG_NPCGROWTHMODULE_NICKNAME_GETRANDOMNONREPEATINDICES_OFFSET UNITYSDK_OFFSET(0x9D1BC20)
#define MIHOYO_HYG_NPCGROWTHMODULE_NICKNAME_GETRANDOMPREDEFINEDNICKNAMELIST_OFFSET UNITYSDK_OFFSET(0x9D10360)
#define MIHOYO_HYG_NPCGROWTHMODULE_NICKNAME_GET_CUSTOMNICKNAME_OFFSET UNITYSDK_OFFSET(0x9D1B830)
#define MIHOYO_HYG_NPCGROWTHMODULE_NICKNAME_GET_POOLTYPE_OFFSET UNITYSDK_OFFSET(0x9D1B810)
#define MIHOYO_HYG_NPCGROWTHMODULE_NICKNAME_GET_PREDEFINEDNICKNAMEINDEX_OFFSET UNITYSDK_OFFSET(0x9D1B840)
#define MIHOYO_HYG_NPCGROWTHMODULE_NICKNAME_GET_USEPREDEFINEDNICKNAME_OFFSET UNITYSDK_OFFSET(0x9D1B820)
#define MIHOYO_HYG_NPCGROWTHMODULE_NICKNAME_ISEMPTY_OFFSET UNITYSDK_OFFSET(0x9D1B860)
#define MIHOYO_HYG_NPCGROWTHMODULE_NICKNAME_ISNULLOREMPTY_OFFSET UNITYSDK_OFFSET(0x9D0B410)
#define MIHOYO_HYG_NPCGROWTHMODULE_NICKNAME_TOSTRING_OFFSET UNITYSDK_OFFSET(0x9D1BF10)
#define MIHOYO_HYG_NPCGROWTHMODULE_NICKNAME__CTOR_OFFSET UNITYSDK_OFFSET(0x9D1B850)
#define MIHOYO_HYG_NPCGROWTHMODULE_NICKNAME___IFIXBASEPROXY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x9D1C9E0)

namespace miHoYo::HYG
{
	inline static constexpr unsigned int NpcGrowthModule_NickName_TypeDefinitionIndex = 22802;

	class NpcGrowthModule_NickName : public ::System::Object
	{
	public:
		::System::String* _customNickName; // 0x10
		::miHoYo::HYG::NpcGrowthModule_NickName_Pool _poolType; // 0x18
		::System::Int32 _predefinedNickNameIndex; // 0x1C
		::System::Boolean _usePredefinedNickName; // 0x20
		::System::Byte _padding0[0x3];
		::System::UInt32 npcId; // 0x24

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCGROWTHMODULE_NICKNAME__CTOR_OFFSET))(this);
		}

		::miHoYo::HYG::NpcGrowthModule_NickName_Pool get_PoolType()
		{
			return ((::miHoYo::HYG::NpcGrowthModule_NickName_Pool(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCGROWTHMODULE_NICKNAME_GET_POOLTYPE_OFFSET))(this);
		}

		::System::Boolean get_UsePredefinedNickName()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCGROWTHMODULE_NICKNAME_GET_USEPREDEFINEDNICKNAME_OFFSET))(this);
		}

		::System::String* get_CustomNickName()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCGROWTHMODULE_NICKNAME_GET_CUSTOMNICKNAME_OFFSET))(this);
		}

		::System::Int32 get_PredefinedNickNameIndex()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCGROWTHMODULE_NICKNAME_GET_PREDEFINEDNICKNAMEINDEX_OFFSET))(this);
		}

		static ::miHoYo::HYG::NpcGrowthModule_NickName* FromPredefinedIndex(::System::UInt32 B5E838D11F7E6DA5, ::miHoYo::HYG::NpcGrowthModule_NickName_Pool E9C23455791502D4, ::System::Int32 A49D34EC4D431153, ::System::String* BBA9F1293CBD3933)
		{
			return ((::miHoYo::HYG::NpcGrowthModule_NickName*(*)(::System::UInt32, ::miHoYo::HYG::NpcGrowthModule_NickName_Pool, ::System::Int32, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCGROWTHMODULE_NICKNAME_FROMPREDEFINEDINDEX_OFFSET))(B5E838D11F7E6DA5, E9C23455791502D4, A49D34EC4D431153, BBA9F1293CBD3933);
		}

		static ::miHoYo::HYG::NpcGrowthModule_NickName* FromCustom(::System::UInt32 B5E838D11F7E6DA5, ::miHoYo::HYG::NpcGrowthModule_NickName_Pool E9C23455791502D4, ::System::String* BD2C0110A18AECBD, ::System::String* BBA9F1293CBD3933)
		{
			return ((::miHoYo::HYG::NpcGrowthModule_NickName*(*)(::System::UInt32, ::miHoYo::HYG::NpcGrowthModule_NickName_Pool, ::System::String*, ::System::String*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCGROWTHMODULE_NICKNAME_FROMCUSTOM_OFFSET))(B5E838D11F7E6DA5, E9C23455791502D4, BD2C0110A18AECBD, BBA9F1293CBD3933);
		}

		static ::miHoYo::HYG::NpcGrowthModule_NickName* FromProto(::System::UInt32 B5E838D11F7E6DA5, ::miHoYo::HYG::NpcGrowthModule_NickName_Pool E9C23455791502D4, ::Proto::Nickname* B042C2741C695396)
		{
			return ((::miHoYo::HYG::NpcGrowthModule_NickName*(*)(::System::UInt32, ::miHoYo::HYG::NpcGrowthModule_NickName_Pool, ::Proto::Nickname*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCGROWTHMODULE_NICKNAME_FROMPROTO_OFFSET))(B5E838D11F7E6DA5, E9C23455791502D4, B042C2741C695396);
		}

		static ::miHoYo::HYG::NpcGrowthModule_NickName* EmptyNickName(::miHoYo::HYG::NpcGrowthModule_NickName_Pool E9C23455791502D4)
		{
			return ((::miHoYo::HYG::NpcGrowthModule_NickName*(*)(::miHoYo::HYG::NpcGrowthModule_NickName_Pool))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCGROWTHMODULE_NICKNAME_EMPTYNICKNAME_OFFSET))(E9C23455791502D4);
		}

		static ::System::Boolean IsNullOrEmpty(::miHoYo::HYG::NpcGrowthModule_NickName* B3D7B45D7AE0A8D5)
		{
			return ((::System::Boolean(*)(::miHoYo::HYG::NpcGrowthModule_NickName*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCGROWTHMODULE_NICKNAME_ISNULLOREMPTY_OFFSET))(B3D7B45D7AE0A8D5);
		}

		::System::Boolean IsEmpty()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCGROWTHMODULE_NICKNAME_ISEMPTY_OFFSET))(this);
		}

		::System::Boolean Equals(::System::Object* E6305A864FEE47A4)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCGROWTHMODULE_NICKNAME_EQUALS_OFFSET))(this, E6305A864FEE47A4);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCGROWTHMODULE_NICKNAME_GETHASHCODE_OFFSET))(this);
		}

		static ::System::Collections::Generic::List_1<::System::Int32>* GetRandomNonRepeatIndices(::System::Int32 F94EC8689C6869BC, ::System::Int32 E17A35E91D899C60)
		{
			return ((::System::Collections::Generic::List_1<::System::Int32>*(*)(::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCGROWTHMODULE_NICKNAME_GETRANDOMNONREPEATINDICES_OFFSET))(F94EC8689C6869BC, E17A35E91D899C60);
		}

		static ::System::Collections::Generic::List_1<::System::Object*>* GetRandomPredefinedNickNameList(::miHoYo::HYG::NpcGrowthModule_NickName_Pool E9C23455791502D4, ::System::UInt32 B788E12567C9D8B4, ::System::Int32 E17A35E91D899C60)
		{
			return ((::System::Collections::Generic::List_1<::System::Object*>*(*)(::miHoYo::HYG::NpcGrowthModule_NickName_Pool, ::System::UInt32, ::System::Int32))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCGROWTHMODULE_NICKNAME_GETRANDOMPREDEFINEDNICKNAMELIST_OFFSET))(E9C23455791502D4, B788E12567C9D8B4, E17A35E91D899C60);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCGROWTHMODULE_NICKNAME_TOSTRING_OFFSET))(this);
		}

		::System::String* __iFixBaseProxy_ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MIHOYO_HYG_NPCGROWTHMODULE_NICKNAME___IFIXBASEPROXY_TOSTRING_OFFSET))(this);
		}
	};
}
