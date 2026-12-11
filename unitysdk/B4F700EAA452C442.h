#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class BD4FAAB5FDC7C8D3;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class IEnumerable_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo { class LuaManager; }

#define B4F700EAA452C442_A14A2325F877202A_OFFSET UNITYSDK_OFFSET(0xBE29DF0)
#define B4F700EAA452C442_BE28B17B85B5DAA9_OFFSET UNITYSDK_OFFSET(0xBE29750)
#define B4F700EAA452C442_F04553578D6717FA_OFFSET UNITYSDK_OFFSET(0xBE298F0)
#define B4F700EAA452C442_F426B7B4071BDB5D_OFFSET UNITYSDK_OFFSET(0xBE29CC0)
#define B4F700EAA452C442__CTOR_OFFSET UNITYSDK_OFFSET(0xBE298E0)

inline static constexpr unsigned int B4F700EAA452C442_TypeDefinitionIndex = 10876;

class B4F700EAA452C442 : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + B4F700EAA452C442__CTOR_OFFSET))(this);
	}

	static ::miHoYo::LuaManager* BE28B17B85B5DAA9()
	{
		return ((::miHoYo::LuaManager*(*)())((::PBYTE)hIl2Cpp + B4F700EAA452C442_BE28B17B85B5DAA9_OFFSET))();
	}

	::System::Boolean F04553578D6717FA(::System::String* F01A94706AE4B1EF, ::BD4FAAB5FDC7C8D3*& B689296A1EA608B3, ::System::String*& BF2D9C596B514F72)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::BD4FAAB5FDC7C8D3*&, ::System::String*&))((::PBYTE)hIl2Cpp + B4F700EAA452C442_F04553578D6717FA_OFFSET))(this, F01A94706AE4B1EF, B689296A1EA608B3, BF2D9C596B514F72);
	}

	static ::System::Collections::Generic::IEnumerable_1<::System::String*>* F426B7B4071BDB5D(::System::Collections::Generic::List_1<::System::String*>* FB7E3A88246FD4A5, ::System::Int32 BE5CF0C79E86B7E6)
	{
		return ((::System::Collections::Generic::IEnumerable_1<::System::String*>*(*)(::System::Collections::Generic::List_1<::System::String*>*, ::System::Int32))((::PBYTE)hIl2Cpp + B4F700EAA452C442_F426B7B4071BDB5D_OFFSET))(FB7E3A88246FD4A5, BE5CF0C79E86B7E6);
	}

	::System::String* A14A2325F877202A()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + B4F700EAA452C442_A14A2325F877202A_OFFSET))(this);
	}
};
