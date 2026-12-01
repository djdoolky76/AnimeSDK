#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MoleMole/Config/GuidePoint_AutoGenStrategy.h"

class DBMOPJOJNKE;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GLIIIJJLFCG_CBKLCIHLEOA_OFFSET UNITYSDK_OFFSET(0x11711560)
#define GLIIIJJLFCG_CJGOLMDGCHG_OFFSET UNITYSDK_OFFSET(0x11711350)
#define GLIIIJJLFCG_FIBCOFLNKBE_OFFSET UNITYSDK_OFFSET(0x11711040)
#define GLIIIJJLFCG_PCGHIKDCAIJ_OFFSET UNITYSDK_OFFSET(0x117114A0)
#define GLIIIJJLFCG__CCTOR_OFFSET UNITYSDK_OFFSET(0x11710FB0)

inline static constexpr unsigned int GLIIIJJLFCG_TypeDefinitionIndex = 69383;

class GLIIIJJLFCG : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::DBMOPJOJNKE*>** StaticGet_FPLBDPGNNHI()
	{
		return (::System::Collections::Generic::List_1<::DBMOPJOJNKE*>**)Il2CppClass::FromTypeDefinitionIndex(GLIIIJJLFCG_TypeDefinitionIndex)->GetStaticField(0x51CA0);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GLIIIJJLFCG__CCTOR_OFFSET))();
	}

	static ::MoleMole::Config::GuidePoint_AutoGenStrategy FIBCOFLNKBE(::System::String* OLCIAOGPDOG)
	{
		return ((::MoleMole::Config::GuidePoint_AutoGenStrategy(*)(::System::String*))((::PBYTE)hIl2Cpp + GLIIIJJLFCG_FIBCOFLNKBE_OFFSET))(OLCIAOGPDOG);
	}

	static ::System::Void PCGHIKDCAIJ(::DBMOPJOJNKE* BNAKMKLJMJN)
	{
		return ((::System::Void(*)(::DBMOPJOJNKE*))((::PBYTE)hIl2Cpp + GLIIIJJLFCG_PCGHIKDCAIJ_OFFSET))(BNAKMKLJMJN);
	}

	static ::System::Boolean CJGOLMDGCHG(::System::String*& GJAIDBBKNBF)
	{
		return ((::System::Boolean(*)(::System::String*&))((::PBYTE)hIl2Cpp + GLIIIJJLFCG_CJGOLMDGCHG_OFFSET))(GJAIDBBKNBF);
	}

	static ::System::Void CBKLCIHLEOA(::DBMOPJOJNKE* BNAKMKLJMJN)
	{
		return ((::System::Void(*)(::DBMOPJOJNKE*))((::PBYTE)hIl2Cpp + GLIIIJJLFCG_CBKLCIHLEOA_OFFSET))(BNAKMKLJMJN);
	}
};
