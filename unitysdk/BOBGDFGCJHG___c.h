#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PMLKMDCLHPG.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class DownloadFileInfo; }
namespace System { class String; }
namespace System { template <typename T1, typename T2> class Func_2; }

#define BOBGDFGCJHG___C_EKLIFCFGJPI_OFFSET UNITYSDK_OFFSET(0x126C5590)
#define BOBGDFGCJHG___C_JGJAKCIDCCN_OFFSET UNITYSDK_OFFSET(0x126C5510)
#define BOBGDFGCJHG___C_NACPGMCJEFA_OFFSET UNITYSDK_OFFSET(0x126C5520)
#define BOBGDFGCJHG___C_NOIKAKBHAAH_OFFSET UNITYSDK_OFFSET(0x126C5540)
#define BOBGDFGCJHG___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x126C54C0)
#define BOBGDFGCJHG___C__CTOR_OFFSET UNITYSDK_OFFSET(0x126C5500)

inline static constexpr unsigned int BOBGDFGCJHG___c_TypeDefinitionIndex = 55794;

class BOBGDFGCJHG___c : public ::System::Object
{
public:
	static ::System::Func_2<::System::Int32, ::PMLKMDCLHPG>** StaticGet___9__35_0()
	{
		return (::System::Func_2<::System::Int32, ::PMLKMDCLHPG>**)Il2CppClass::FromTypeDefinitionIndex(BOBGDFGCJHG___c_TypeDefinitionIndex)->GetStaticField(0x45E30);
	}
	static ::System::Func_2<::System::String*, ::System::Boolean>** StaticGet___9__141_0()
	{
		return (::System::Func_2<::System::String*, ::System::Boolean>**)Il2CppClass::FromTypeDefinitionIndex(BOBGDFGCJHG___c_TypeDefinitionIndex)->GetStaticField(0x45E38);
	}
	static ::System::Func_2<::MoleMole::DownloadFileInfo*, ::System::String*>** StaticGet___9__93_1()
	{
		return (::System::Func_2<::MoleMole::DownloadFileInfo*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(BOBGDFGCJHG___c_TypeDefinitionIndex)->GetStaticField(0x45E40);
	}
	static ::System::Func_2<::MoleMole::DownloadFileInfo*, ::System::String*>** StaticGet___9__93_0()
	{
		return (::System::Func_2<::MoleMole::DownloadFileInfo*, ::System::String*>**)Il2CppClass::FromTypeDefinitionIndex(BOBGDFGCJHG___c_TypeDefinitionIndex)->GetStaticField(0x45E48);
	}
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(BOBGDFGCJHG___c_TypeDefinitionIndex)->GetStaticField(0x45E50);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + BOBGDFGCJHG___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BOBGDFGCJHG___C__CTOR_OFFSET))(this);
	}

	::PMLKMDCLHPG JGJAKCIDCCN(::System::Int32 GDNBCIDDGGF)
	{
		return ((::PMLKMDCLHPG(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BOBGDFGCJHG___C_JGJAKCIDCCN_OFFSET))(this, GDNBCIDDGGF);
	}

	::System::String* NACPGMCJEFA(::MoleMole::DownloadFileInfo* CLNKAKKJGIA)
	{
		return ((::System::String*(*)(::PVOID, ::MoleMole::DownloadFileInfo*))((::PBYTE)hIl2Cpp + BOBGDFGCJHG___C_NACPGMCJEFA_OFFSET))(this, CLNKAKKJGIA);
	}

	::System::Boolean NOIKAKBHAAH(::System::String* CLNKAKKJGIA)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + BOBGDFGCJHG___C_NOIKAKBHAAH_OFFSET))(this, CLNKAKKJGIA);
	}

	::System::String* EKLIFCFGJPI(::MoleMole::DownloadFileInfo* CLNKAKKJGIA)
	{
		return ((::System::String*(*)(::PVOID, ::MoleMole::DownloadFileInfo*))((::PBYTE)hIl2Cpp + BOBGDFGCJHG___C_EKLIFCFGJPI_OFFSET))(this, CLNKAKKJGIA);
	}
};
