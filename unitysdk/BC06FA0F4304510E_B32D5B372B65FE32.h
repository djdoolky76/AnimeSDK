#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_3.h"

namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Reflection { class FieldInfo; }

#define BC06FA0F4304510E_B32D5B372B65FE32_A5513C38E79C17FF_OFFSET UNITYSDK_OFFSET(0xA14E4C0)
#define BC06FA0F4304510E_B32D5B372B65FE32_A8FC68BD66CCCE0C_OFFSET UNITYSDK_OFFSET(0xA14E820)
#define BC06FA0F4304510E_B32D5B372B65FE32_AB9F6505FD7CB752_OFFSET UNITYSDK_OFFSET(0xA14E4B0)
#define BC06FA0F4304510E_B32D5B372B65FE32_B7756E220A545CE7_OFFSET UNITYSDK_OFFSET(0xA14E7D0)
#define BC06FA0F4304510E_B32D5B372B65FE32_BD5CD81D1E33F13B_OFFSET UNITYSDK_OFFSET(0xA14E7A0)
#define BC06FA0F4304510E_B32D5B372B65FE32_EC75BE0A66F0A967_OFFSET UNITYSDK_OFFSET(0xA14E790)
#define BC06FA0F4304510E_B32D5B372B65FE32_ECE4E00F4CA9E335_OFFSET UNITYSDK_OFFSET(0xA14E8A0)
#define BC06FA0F4304510E_B32D5B372B65FE32__CTOR_OFFSET UNITYSDK_OFFSET(0xA14E490)

inline static constexpr unsigned int BC06FA0F4304510E_B32D5B372B65FE32_TypeDefinitionIndex = 23925;

class BC06FA0F4304510E_B32D5B372B65FE32 : public ::System::Object
{
public:
	::Il2CppArray<::System::Reflection::FieldInfo*>* F9595AFD8D8A0C3B; // 0x10
	::System::String* E1748EA24107CF0A; // 0x18
	::System::String* B997DA9B9A046EE9; // 0x20
	::System::ValueTuple_3<::System::String*, ::System::Int32, ::System::Boolean> AC3EC705822FB9AD; // 0x28
	::System::Byte _padding0[0x8];
	::System::Int32 F3C4B6EF905370F5; // 0x38
	::System::Int32 E4D79C9F8DCE8F33; // 0x3C
	::System::Int32 B04DF09193A4517F; // 0x40

	::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BC06FA0F4304510E_B32D5B372B65FE32__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
	}

	::System::Void AB9F6505FD7CB752()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC06FA0F4304510E_B32D5B372B65FE32_AB9F6505FD7CB752_OFFSET))(this);
	}

	::System::Boolean A5513C38E79C17FF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BC06FA0F4304510E_B32D5B372B65FE32_A5513C38E79C17FF_OFFSET))(this);
	}

	::System::ValueTuple_3<::System::String*, ::System::Int32, ::System::Boolean> EC75BE0A66F0A967()
	{
		return ((::System::ValueTuple_3<::System::String*, ::System::Int32, ::System::Boolean>(*)(::PVOID))((::PBYTE)hIl2Cpp + BC06FA0F4304510E_B32D5B372B65FE32_EC75BE0A66F0A967_OFFSET))(this);
	}

	::System::Void BD5CD81D1E33F13B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC06FA0F4304510E_B32D5B372B65FE32_BD5CD81D1E33F13B_OFFSET))(this);
	}

	::System::Object* B7756E220A545CE7()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + BC06FA0F4304510E_B32D5B372B65FE32_B7756E220A545CE7_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerator_1<::System::ValueTuple_3<::System::String*, ::System::Int32, ::System::Boolean>>* A8FC68BD66CCCE0C()
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::ValueTuple_3<::System::String*, ::System::Int32, ::System::Boolean>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BC06FA0F4304510E_B32D5B372B65FE32_A8FC68BD66CCCE0C_OFFSET))(this);
	}

	::System::Collections::IEnumerator* ECE4E00F4CA9E335()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + BC06FA0F4304510E_B32D5B372B65FE32_ECE4E00F4CA9E335_OFFSET))(this);
	}
};
