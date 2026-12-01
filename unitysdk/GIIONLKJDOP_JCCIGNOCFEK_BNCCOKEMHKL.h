#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"
#include "unitysdk/GIIONLKJDOP_HHAEOKGDFFJ.h"

namespace System { class Object; }
namespace System::Collections::Generic { template <typename T> class IComparer_1; }

#define GIIONLKJDOP_JCCIGNOCFEK_BNCCOKEMHKL_COMPARE_OFFSET UNITYSDK_OFFSET(0x873000)
#define GIIONLKJDOP_JCCIGNOCFEK_BNCCOKEMHKL__CCTOR_OFFSET UNITYSDK_OFFSET(0x197DD4C0)

inline static constexpr unsigned int GIIONLKJDOP_JCCIGNOCFEK_BNCCOKEMHKL_TypeDefinitionIndex = 76436;

struct alignas(4) GIIONLKJDOP_JCCIGNOCFEK_BNCCOKEMHKL
{
	static ::System::Collections::Generic::IComparer_1<::System::Object*>** StaticGet_IPOGONNLEIC()
	{
		return (::System::Collections::Generic::IComparer_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(GIIONLKJDOP_JCCIGNOCFEK_BNCCOKEMHKL_TypeDefinitionIndex)->GetStaticField(0x3DDA0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GIIONLKJDOP_JCCIGNOCFEK_BNCCOKEMHKL__CCTOR_OFFSET))();
	}

	::System::Int32 Compare(::GIIONLKJDOP_HHAEOKGDFFJ CLNKAKKJGIA, ::GIIONLKJDOP_HHAEOKGDFFJ NOIBMFMJHLC)
	{
		return ((::System::Int32(*)(::PVOID, ::GIIONLKJDOP_HHAEOKGDFFJ, ::GIIONLKJDOP_HHAEOKGDFFJ))((::PBYTE)hIl2Cpp + GIIONLKJDOP_JCCIGNOCFEK_BNCCOKEMHKL_COMPARE_OFFSET))(this, CLNKAKKJGIA, NOIBMFMJHLC);
	}
};
