#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

namespace System { class Object; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define KMMDNHOHNAM_GLFCGHFMNAM_EQUALS_OFFSET UNITYSDK_OFFSET(0x8080D0)
#define KMMDNHOHNAM_GLFCGHFMNAM_LJHDPPAPGAJ_OFFSET UNITYSDK_OFFSET(0x808160)
#define KMMDNHOHNAM_GLFCGHFMNAM_PAHJGAJIPPK_OFFSET UNITYSDK_OFFSET(0x808150)
#define KMMDNHOHNAM_GLFCGHFMNAM__CCTOR_OFFSET UNITYSDK_OFFSET(0x168D74E0)

inline static constexpr unsigned int KMMDNHOHNAM_GLFCGHFMNAM_TypeDefinitionIndex = 83790;

struct alignas(8) KMMDNHOHNAM_GLFCGHFMNAM
{
	static ::KMMDNHOHNAM_GLFCGHFMNAM* StaticGet_HCEHGMLFIBD()
	{
		return (::KMMDNHOHNAM_GLFCGHFMNAM*)Il2CppClass::FromTypeDefinitionIndex(KMMDNHOHNAM_GLFCGHFMNAM_TypeDefinitionIndex)->GetStaticField(0x4B4B0);
	}
	::System::Int32 NPEBDKCKMOI; // 0x10
	::System::Int32 CKADCADOEPA; // 0x14
	::System::Func_2<::System::Int32, ::System::Boolean>* LFIPENNJGEO; // 0x18

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + KMMDNHOHNAM_GLFCGHFMNAM__CCTOR_OFFSET))();
	}

	/*
	::System::Boolean Equals(::KMMDNHOHNAM_GLFCGHFMNAM AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::KMMDNHOHNAM_GLFCGHFMNAM))((::PBYTE)hIl2Cpp + KMMDNHOHNAM_GLFCGHFMNAM_EQUALS_OFFSET))(this, AKKLNKEOECJ);
	}
	*/

	::System::Boolean PAHJGAJIPPK(::System::Object* AKKLNKEOECJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + KMMDNHOHNAM_GLFCGHFMNAM_PAHJGAJIPPK_OFFSET))(this, AKKLNKEOECJ);
	}

	/*
	::System::Int32 LJHDPPAPGAJ(::KMMDNHOHNAM_GLFCGHFMNAM GLOKBHBFPLB)
	{
		return ((::System::Int32(*)(::PVOID, ::KMMDNHOHNAM_GLFCGHFMNAM))((::PBYTE)hIl2Cpp + KMMDNHOHNAM_GLFCGHFMNAM_LJHDPPAPGAJ_OFFSET))(this, GLOKBHBFPLB);
	}
	*/
};
