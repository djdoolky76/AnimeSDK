#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/A1D926F9BD704673.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG::Test { template <typename T> class BinaryTestGeneric_1; }

#define E4E8A312C280A549_GET_BYTES_OFFSET UNITYSDK_OFFSET(0x98C7270)
#define E4E8A312C280A549_SET_BYTES_OFFSET UNITYSDK_OFFSET(0x98C71E0)
#define E4E8A312C280A549__CTOR_OFFSET UNITYSDK_OFFSET(0x98C7300)

inline static constexpr unsigned int E4E8A312C280A549_TypeDefinitionIndex = 22058;

class E4E8A312C280A549 : public ::System::Object
{
public:
	::miHoYo::HYG::Test::BinaryTestGeneric_1<::System::Single>* E50012336A26A9D2; // 0x10
	::A1D926F9BD704673 BED1E8611F38E3BD; // 0x18
	::System::Collections::Generic::List_1<::System::String*>* EC4BE8516B1D50E7; // 0x28
	::System::Collections::Generic::List_1<::System::Int32>* EE3090AE437DF9C8; // 0x30
	::System::Collections::Generic::HashSet_1<::System::UInt32>* EDED56E235519A4C; // 0x38
	::System::String* F2FCB6AE798E91FD; // 0x40
	::miHoYo::HYG::Test::BinaryTestGeneric_1<::System::Int32>* EFD1C6137E9DBCA1; // 0x48
	::System::Int32 F4C86D3C55A62D8A; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E4E8A312C280A549__CTOR_OFFSET))(this);
	}

	::System::Void set_Bytes(::Il2CppArray<::System::Byte>* E195662459BB85EA)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + E4E8A312C280A549_SET_BYTES_OFFSET))(this, E195662459BB85EA);
	}

	::Il2CppArray<::System::Byte>* get_Bytes()
	{
		return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + E4E8A312C280A549_GET_BYTES_OFFSET))(this);
	}
};
