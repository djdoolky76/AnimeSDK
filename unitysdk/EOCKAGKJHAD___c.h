#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FKAOPMKKKDF.h"
#include "unitysdk/System/Object.h"

namespace System { template <typename T1, typename T2> class Converter_2; }

#define EOCKAGKJHAD___C_KDNNNIKOCMF_OFFSET UNITYSDK_OFFSET(0x17737700)
#define EOCKAGKJHAD___C__CCTOR_OFFSET UNITYSDK_OFFSET(0x177376B0)
#define EOCKAGKJHAD___C__CTOR_OFFSET UNITYSDK_OFFSET(0x177376F0)

inline static constexpr unsigned int EOCKAGKJHAD___c_TypeDefinitionIndex = 91510;

class EOCKAGKJHAD___c : public ::System::Object
{
public:
	static ::System::Object** StaticGet___9()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(EOCKAGKJHAD___c_TypeDefinitionIndex)->GetStaticField(0x33470);
	}
	static ::System::Converter_2<::System::Int32, ::FKAOPMKKKDF>** StaticGet___9__58_0()
	{
		return (::System::Converter_2<::System::Int32, ::FKAOPMKKKDF>**)Il2CppClass::FromTypeDefinitionIndex(EOCKAGKJHAD___c_TypeDefinitionIndex)->GetStaticField(0x33478);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + EOCKAGKJHAD___C__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EOCKAGKJHAD___C__CTOR_OFFSET))(this);
	}

	::FKAOPMKKKDF KDNNNIKOCMF(::System::Int32 CLNKAKKJGIA)
	{
		return ((::FKAOPMKKKDF(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + EOCKAGKJHAD___C_KDNNNIKOCMF_OFFSET))(this, CLNKAKKJGIA);
	}
};
