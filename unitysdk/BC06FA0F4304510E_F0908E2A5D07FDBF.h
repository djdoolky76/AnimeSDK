#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Reflection { class FieldInfo; }

#define BC06FA0F4304510E_F0908E2A5D07FDBF_A5513C38E79C17FF_OFFSET UNITYSDK_OFFSET(0xA14E0B0)
#define BC06FA0F4304510E_F0908E2A5D07FDBF_AB9F6505FD7CB752_OFFSET UNITYSDK_OFFSET(0xA14E0A0)
#define BC06FA0F4304510E_F0908E2A5D07FDBF_B1A6C91F8B4DC426_OFFSET UNITYSDK_OFFSET(0xA14E300)
#define BC06FA0F4304510E_F0908E2A5D07FDBF_B7756E220A545CE7_OFFSET UNITYSDK_OFFSET(0xA14E340)
#define BC06FA0F4304510E_F0908E2A5D07FDBF_BD5CD81D1E33F13B_OFFSET UNITYSDK_OFFSET(0xA14E310)
#define BC06FA0F4304510E_F0908E2A5D07FDBF_ECE4E00F4CA9E335_OFFSET UNITYSDK_OFFSET(0xA14E410)
#define BC06FA0F4304510E_F0908E2A5D07FDBF_FAE7F734990A6818_OFFSET UNITYSDK_OFFSET(0xA14E390)
#define BC06FA0F4304510E_F0908E2A5D07FDBF__CTOR_OFFSET UNITYSDK_OFFSET(0xA14E080)

inline static constexpr unsigned int BC06FA0F4304510E_F0908E2A5D07FDBF_TypeDefinitionIndex = 23924;

class BC06FA0F4304510E_F0908E2A5D07FDBF : public ::System::Object
{
public:
	::System::ValueTuple_2<::System::String*, ::System::Int32> AC3EC705822FB9AD; // 0x10
	::System::Byte _padding0[0x8];
	::System::String* E1748EA24107CF0A; // 0x20
	::Il2CppArray<::System::Reflection::FieldInfo*>* F9595AFD8D8A0C3B; // 0x28
	::System::String* B997DA9B9A046EE9; // 0x30
	::System::Int32 F3C4B6EF905370F5; // 0x38
	::System::Int32 E4D79C9F8DCE8F33; // 0x3C
	::System::Int32 B04DF09193A4517F; // 0x40

	::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BC06FA0F4304510E_F0908E2A5D07FDBF__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
	}

	::System::Void AB9F6505FD7CB752()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC06FA0F4304510E_F0908E2A5D07FDBF_AB9F6505FD7CB752_OFFSET))(this);
	}

	::System::Boolean A5513C38E79C17FF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + BC06FA0F4304510E_F0908E2A5D07FDBF_A5513C38E79C17FF_OFFSET))(this);
	}

	::System::ValueTuple_2<::System::String*, ::System::Int32> B1A6C91F8B4DC426()
	{
		return ((::System::ValueTuple_2<::System::String*, ::System::Int32>(*)(::PVOID))((::PBYTE)hIl2Cpp + BC06FA0F4304510E_F0908E2A5D07FDBF_B1A6C91F8B4DC426_OFFSET))(this);
	}

	::System::Void BD5CD81D1E33F13B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BC06FA0F4304510E_F0908E2A5D07FDBF_BD5CD81D1E33F13B_OFFSET))(this);
	}

	::System::Object* B7756E220A545CE7()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + BC06FA0F4304510E_F0908E2A5D07FDBF_B7756E220A545CE7_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerator_1<::System::ValueTuple_2<::System::String*, ::System::Int32>>* FAE7F734990A6818()
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::ValueTuple_2<::System::String*, ::System::Int32>>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BC06FA0F4304510E_F0908E2A5D07FDBF_FAE7F734990A6818_OFFSET))(this);
	}

	::System::Collections::IEnumerator* ECE4E00F4CA9E335()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + BC06FA0F4304510E_F0908E2A5D07FDBF_ECE4E00F4CA9E335_OFFSET))(this);
	}
};
