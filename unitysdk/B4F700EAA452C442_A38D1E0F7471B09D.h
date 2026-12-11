#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections { class IEnumerator; }
namespace System::Collections::Generic { template <typename T> class IEnumerator_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define B4F700EAA452C442_A38D1E0F7471B09D_A5513C38E79C17FF_OFFSET UNITYSDK_OFFSET(0xBE29E10)
#define B4F700EAA452C442_A38D1E0F7471B09D_AB9F6505FD7CB752_OFFSET UNITYSDK_OFFSET(0xBE29E00)
#define B4F700EAA452C442_A38D1E0F7471B09D_B5ACDB964B8F4E49_OFFSET UNITYSDK_OFFSET(0xBE29EB0)
#define B4F700EAA452C442_A38D1E0F7471B09D_B7756E220A545CE7_OFFSET UNITYSDK_OFFSET(0xBE29EF0)
#define B4F700EAA452C442_A38D1E0F7471B09D_BD5CD81D1E33F13B_OFFSET UNITYSDK_OFFSET(0xBE29EC0)
#define B4F700EAA452C442_A38D1E0F7471B09D_ECE4E00F4CA9E335_OFFSET UNITYSDK_OFFSET(0xBE29F80)
#define B4F700EAA452C442_A38D1E0F7471B09D_F408BD499383B6A4_OFFSET UNITYSDK_OFFSET(0xBE29F00)
#define B4F700EAA452C442_A38D1E0F7471B09D__CTOR_OFFSET UNITYSDK_OFFSET(0xBE29DD0)

inline static constexpr unsigned int B4F700EAA452C442_A38D1E0F7471B09D_TypeDefinitionIndex = 10875;

class B4F700EAA452C442_A38D1E0F7471B09D : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::String*>* F14DBE36972B58C2; // 0x10
	::System::Collections::Generic::List_1<::System::String*>* FB7E3A88246FD4A5; // 0x18
	::System::String* AC3EC705822FB9AD; // 0x20
	::System::Int32 F3C4B6EF905370F5; // 0x28
	::System::Int32 A2A92728EE1CA8E2; // 0x2C
	::System::Int32 E4D79C9F8DCE8F33; // 0x30
	::System::Int32 BE5CF0C79E86B7E6; // 0x34
	::System::Int32 F7C93E808AACCA27; // 0x38

	::System::Void _ctor(::System::Int32 E4D79C9F8DCE8F33)
	{
		return ((::System::Void(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + B4F700EAA452C442_A38D1E0F7471B09D__CTOR_OFFSET))(this, E4D79C9F8DCE8F33);
	}

	::System::Void AB9F6505FD7CB752()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B4F700EAA452C442_A38D1E0F7471B09D_AB9F6505FD7CB752_OFFSET))(this);
	}

	::System::Boolean A5513C38E79C17FF()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + B4F700EAA452C442_A38D1E0F7471B09D_A5513C38E79C17FF_OFFSET))(this);
	}

	::System::String* B5ACDB964B8F4E49()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + B4F700EAA452C442_A38D1E0F7471B09D_B5ACDB964B8F4E49_OFFSET))(this);
	}

	::System::Void BD5CD81D1E33F13B()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B4F700EAA452C442_A38D1E0F7471B09D_BD5CD81D1E33F13B_OFFSET))(this);
	}

	::System::Object* B7756E220A545CE7()
	{
		return ((::System::Object*(*)(::PVOID))((::PBYTE)hIl2Cpp + B4F700EAA452C442_A38D1E0F7471B09D_B7756E220A545CE7_OFFSET))(this);
	}

	::System::Collections::Generic::IEnumerator_1<::System::String*>* F408BD499383B6A4()
	{
		return ((::System::Collections::Generic::IEnumerator_1<::System::String*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + B4F700EAA452C442_A38D1E0F7471B09D_F408BD499383B6A4_OFFSET))(this);
	}

	::System::Collections::IEnumerator* ECE4E00F4CA9E335()
	{
		return ((::System::Collections::IEnumerator*(*)(::PVOID))((::PBYTE)hIl2Cpp + B4F700EAA452C442_A38D1E0F7471B09D_ECE4E00F4CA9E335_OFFSET))(this);
	}
};
