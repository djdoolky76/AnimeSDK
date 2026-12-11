#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Globalization/CompareOptions.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }

#define SYSTEM_GLOBALIZATION_SORTKEY_COMPARE_OFFSET UNITYSDK_OFFSET(0x14223320)
#define SYSTEM_GLOBALIZATION_SORTKEY_EQUALS_OFFSET UNITYSDK_OFFSET(0x142235F0)
#define SYSTEM_GLOBALIZATION_SORTKEY_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x14223670)
#define SYSTEM_GLOBALIZATION_SORTKEY_GET_KEYDATA_OFFSET UNITYSDK_OFFSET(0x142231B0)
#define SYSTEM_GLOBALIZATION_SORTKEY_GET_ORIGINALSTRING_OFFSET UNITYSDK_OFFSET(0x142236F0)
#define SYSTEM_GLOBALIZATION_SORTKEY_TOSTRING_OFFSET UNITYSDK_OFFSET(0x142231C0)
#define SYSTEM_GLOBALIZATION_SORTKEY__CTOR_1_OFFSET UNITYSDK_OFFSET(0x14223500)
#define SYSTEM_GLOBALIZATION_SORTKEY__CTOR_2_OFFSET UNITYSDK_OFFSET(0x14223520)
#define SYSTEM_GLOBALIZATION_SORTKEY__CTOR_3_OFFSET UNITYSDK_OFFSET(0x14223550)
#define SYSTEM_GLOBALIZATION_SORTKEY__CTOR_OFFSET UNITYSDK_OFFSET(0x14223180)

namespace System::Globalization
{
	inline static constexpr unsigned int SortKey_TypeDefinitionIndex = 42296;

	class SortKey : public ::System::Object
	{
	public:
		::System::String* source; // 0x10
		::Il2CppArray<::System::Byte>* key; // 0x18
		::System::Globalization::CompareOptions options; // 0x20
		::System::Int32 lcid; // 0x24

		::System::Void _ctor(::System::String* FADCCD5817D45E6D, ::System::String* B672955B96487E21, ::System::Globalization::CompareOptions ACC27FDF5E202582, ::Il2CppArray<::System::Byte>* F591AA08EC4F6898)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::System::String*, ::System::Globalization::CompareOptions, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_SORTKEY__CTOR_OFFSET))(this, FADCCD5817D45E6D, B672955B96487E21, ACC27FDF5E202582, F591AA08EC4F6898);
		}

		::System::Void _ctor_1(::System::Int32 B84E71878319A94F, ::System::String* FF234AD3F764F6AB, ::Il2CppArray<::System::Byte>* BB05D173188559F3, ::System::Globalization::CompareOptions BF9A2017C2C9C7C6, ::System::Int32 A5229A42CAAFE583, ::System::Int32 B9214117C83C75A0, ::System::Int32 B80F10245219D27E, ::System::Int32 FD07E650E8AB7E0F, ::System::Int32 B7AEEA66A7218F80, ::System::Int32 B807496B3C4639F4, ::System::Int32 F405FE9F4308169A, ::System::Int32 A6D32CBB16C0D303)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::Il2CppArray<::System::Byte>*, ::System::Globalization::CompareOptions, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_SORTKEY__CTOR_1_OFFSET))(this, B84E71878319A94F, FF234AD3F764F6AB, BB05D173188559F3, BF9A2017C2C9C7C6, A5229A42CAAFE583, B9214117C83C75A0, B80F10245219D27E, FD07E650E8AB7E0F, B7AEEA66A7218F80, B807496B3C4639F4, F405FE9F4308169A, A6D32CBB16C0D303);
		}

		::System::Void _ctor_2()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_SORTKEY__CTOR_2_OFFSET))(this);
		}

		::System::Void _ctor_3(::System::Int32 B84E71878319A94F, ::System::String* FF234AD3F764F6AB, ::System::Globalization::CompareOptions BF9A2017C2C9C7C6)
		{
			return ((::System::Void(*)(::PVOID, ::System::Int32, ::System::String*, ::System::Globalization::CompareOptions))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_SORTKEY__CTOR_3_OFFSET))(this, B84E71878319A94F, FF234AD3F764F6AB, BF9A2017C2C9C7C6);
		}

		::Il2CppArray<::System::Byte>* get_KeyData()
		{
			return ((::Il2CppArray<::System::Byte>*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_SORTKEY_GET_KEYDATA_OFFSET))(this);
		}

		::System::String* ToString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_SORTKEY_TOSTRING_OFFSET))(this);
		}

		static ::System::Int32 Compare(::System::Globalization::SortKey* FE2DE703AF7893B4, ::System::Globalization::SortKey* EA93EDD806A71D56)
		{
			return ((::System::Int32(*)(::System::Globalization::SortKey*, ::System::Globalization::SortKey*))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_SORTKEY_COMPARE_OFFSET))(FE2DE703AF7893B4, EA93EDD806A71D56);
		}

		::System::Boolean Equals(::System::Object* E195662459BB85EA)
		{
			return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_SORTKEY_EQUALS_OFFSET))(this, E195662459BB85EA);
		}

		::System::Int32 GetHashCode()
		{
			return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_SORTKEY_GETHASHCODE_OFFSET))(this);
		}

		::System::String* get_OriginalString()
		{
			return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + SYSTEM_GLOBALIZATION_SORTKEY_GET_ORIGINALSTRING_OFFSET))(this);
		}
	};
}
