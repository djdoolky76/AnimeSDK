#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Reflection { class FieldInfo; }

#define BC06FA0F4304510E_BBB034F6F597B7EC_A5513C38E79C17FF_OFFSET UNITYSDK_OFFSET(0xA14E950)
#define BC06FA0F4304510E_BBB034F6F597B7EC_AB9F6505FD7CB752_OFFSET UNITYSDK_OFFSET(0xA14E940)
#define BC06FA0F4304510E_BBB034F6F597B7EC_B7756E220A545CE7_OFFSET UNITYSDK_OFFSET(0xA14EB00)
#define BC06FA0F4304510E_BBB034F6F597B7EC_BD5CD81D1E33F13B_OFFSET UNITYSDK_OFFSET(0xA14EAD0)
#define BC06FA0F4304510E_BBB034F6F597B7EC_BE8E9B888C64DF5D_OFFSET UNITYSDK_OFFSET(0xA14EAC0)
#define BC06FA0F4304510E_BBB034F6F597B7EC_E2953E79F7909CB1_OFFSET UNITYSDK_OFFSET(0xA14EB50)
#define BC06FA0F4304510E_BBB034F6F597B7EC_ECE4E00F4CA9E335_OFFSET UNITYSDK_OFFSET(0xA14EBC0)
#define BC06FA0F4304510E_BBB034F6F597B7EC__CTOR_OFFSET UNITYSDK_OFFSET(0xA14E920)

inline static constexpr unsigned int BC06FA0F4304510E_BBB034F6F597B7EC_TypeDefinitionIndex = 23926;

class BC06FA0F4304510E_BBB034F6F597B7EC : public ::System::Object
{
public:
	::System::ValueTuple_2<::System::String*, ::System::String*> AC3EC705822FB9AD; // 0x10
	::System::Byte _padding0[0x8];
	::Il2CppArray<::System::Reflection::FieldInfo*>* F9595AFD8D8A0C3B; // 0x20
	::System::Int32 B04DF09193A4517F; // 0x28
	::System::Int32 E4D79C9F8DCE8F33; // 0x2C
	::System::Int32 F3C4B6EF905370F5; // 0x30

	::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BC06FA0F4304510E_BBB034F6F597B7EC__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
	}

	::System::Void AB9F6505FD7CB752()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC06FA0F4304510E_BBB034F6F597B7EC_AB9F6505FD7CB752_OFFSET))(this);
	}

	::System::Boolean A5513C38E79C17FF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BC06FA0F4304510E_BBB034F6F597B7EC_A5513C38E79C17FF_OFFSET))(this);
	}

	::System::ValueTuple_2<::System::String*, ::System::String*> BE8E9B888C64DF5D()
	{
		return ((::System::ValueTuple_2<::System::String*, ::System::String*>(*)(::PVOID))((::PBYTE)hIl2Cpp + BC06FA0F4304510E_BBB034F6F597B7EC_BE8E9B888C64DF5D_OFFSET))(this);
	}

	::System::Void BD5CD81D1E33F13B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC06FA0F4304510E_BBB034F6F597B7EC_BD5CD81D1E33F13B_OFFSET))(this);
	}

	::System::Object* B7756E220A545CE7()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + BC06FA0F4304510E_BBB034F6F597B7EC_B7756E220A545CE7_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerator_1<::System::ValueTuple_2<::System::String*, ::System::String*>>* E2953E79F7909CB1()
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::ValueTuple_2<::System::String*, ::System::String*>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BC06FA0F4304510E_BBB034F6F597B7EC_E2953E79F7909CB1_OFFSET))(this);
	}

	::System::Collections::IEnumerator* ECE4E00F4CA9E335()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + BC06FA0F4304510E_BBB034F6F597B7EC_ECE4E00F4CA9E335_OFFSET))(this);
	}
};
