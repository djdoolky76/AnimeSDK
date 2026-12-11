#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Reflection/BindingFlags.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace System { class String; }
namespace System { class Type; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Reflection { class FieldInfo; }

#define BC06FA0F4304510E_B50108729B8A87A9_A5513C38E79C17FF_OFFSET UNITYSDK_OFFSET(0xA14D820)
#define BC06FA0F4304510E_B50108729B8A87A9_AB9F6505FD7CB752_OFFSET UNITYSDK_OFFSET(0xA14D810)
#define BC06FA0F4304510E_B50108729B8A87A9_B1A6C91F8B4DC426_OFFSET UNITYSDK_OFFSET(0xA14DCD0)
#define BC06FA0F4304510E_B50108729B8A87A9_B7756E220A545CE7_OFFSET UNITYSDK_OFFSET(0xA14DD10)
#define BC06FA0F4304510E_B50108729B8A87A9_BD5CD81D1E33F13B_OFFSET UNITYSDK_OFFSET(0xA14DCE0)
#define BC06FA0F4304510E_B50108729B8A87A9_ECE4E00F4CA9E335_OFFSET UNITYSDK_OFFSET(0xA14DDD0)
#define BC06FA0F4304510E_B50108729B8A87A9_FAE7F734990A6818_OFFSET UNITYSDK_OFFSET(0xA14DD60)
#define BC06FA0F4304510E_B50108729B8A87A9__CTOR_OFFSET UNITYSDK_OFFSET(0xA14CF40)

inline static constexpr unsigned int BC06FA0F4304510E_B50108729B8A87A9_TypeDefinitionIndex = 23922;

class BC06FA0F4304510E_B50108729B8A87A9 : public ::System::Object
{
public:
	::System::Type* A253199327539AC3; // 0x10
	::System::ValueTuple_2<::System::String*, ::System::Int32> AC3EC705822FB9AD; // 0x18
	::System::Byte _padding0[0x8];
	::Il2CppArray<::System::Type*>* E409C913B29EDAE1; // 0x28
	::System::Type* E6CE248F8D52C724; // 0x30
	::Il2CppArray<::System::Reflection::FieldInfo*>* EEDE475E9C5FD1BF; // 0x38
	::System::Int32 F3C4B6EF905370F5; // 0x40
	::System::Int32 FA467CF026474DEC; // 0x44
	::System::Int32 E5504436ECB8B3EB; // 0x48
	::System::Int32 E4D79C9F8DCE8F33; // 0x4C
	::System::Reflection::BindingFlags B39926EEE62FF283; // 0x50

	::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BC06FA0F4304510E_B50108729B8A87A9__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
	}

	::System::Void AB9F6505FD7CB752()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC06FA0F4304510E_B50108729B8A87A9_AB9F6505FD7CB752_OFFSET))(this);
	}

	::System::Boolean A5513C38E79C17FF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BC06FA0F4304510E_B50108729B8A87A9_A5513C38E79C17FF_OFFSET))(this);
	}

	::System::ValueTuple_2<::System::String*, ::System::Int32> B1A6C91F8B4DC426()
	{
		return ((::System::ValueTuple_2<::System::String*, ::System::Int32>(*)(::PVOID))((::PBYTE)hIl2Cpp + BC06FA0F4304510E_B50108729B8A87A9_B1A6C91F8B4DC426_OFFSET))(this);
	}

	::System::Void BD5CD81D1E33F13B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC06FA0F4304510E_B50108729B8A87A9_BD5CD81D1E33F13B_OFFSET))(this);
	}

	::System::Object* B7756E220A545CE7()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + BC06FA0F4304510E_B50108729B8A87A9_B7756E220A545CE7_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerator_1<::System::ValueTuple_2<::System::String*, ::System::Int32>>* FAE7F734990A6818()
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::ValueTuple_2<::System::String*, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BC06FA0F4304510E_B50108729B8A87A9_FAE7F734990A6818_OFFSET))(this);
	}

	::System::Collections::IEnumerator* ECE4E00F4CA9E335()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + BC06FA0F4304510E_B50108729B8A87A9_ECE4E00F4CA9E335_OFFSET))(this);
	}
};
