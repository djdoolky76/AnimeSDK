#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTaskVoid.h"

class MEFOOHMCOBI;
class NKPLAEFBOIJ;
namespace System { class String; }

#define CNKECLEJDJM_NHJOFJEFIBC_OFFSET UNITYSDK_OFFSET(0x18F768D0)
#define CNKECLEJDJM_OFCCAOFMNJH_OFFSET UNITYSDK_OFFSET(0x18F76680)

inline static constexpr unsigned int CNKECLEJDJM_TypeDefinitionIndex = 68062;

class CNKECLEJDJM : public ::System::Object
{
public:
	static ::System::Int32* StaticGet_HDOIFNLOCAK()
	{
		return (::System::Int32*)Il2CppClass::FromTypeDefinitionIndex(CNKECLEJDJM_TypeDefinitionIndex)->GetStaticField(0xAE80);
	}
	// static const ::System::Int32 ECBKDCBNCAL = 0x1; // 0x0
	// static const ::System::Single DGAELPLAGFE; // 0x0

	static ::System::Boolean OFCCAOFMNJH(::MEFOOHMCOBI* KLJMBICLDOB, ::System::Single DHPBGENPFDH, ::System::String* ACOEBIOFODP)
	{
		return ((::System::Boolean(*)(::MEFOOHMCOBI*, ::System::Single, ::System::String*))((::PBYTE)hIl2Cpp + CNKECLEJDJM_OFCCAOFMNJH_OFFSET))(KLJMBICLDOB, DHPBGENPFDH, ACOEBIOFODP);
	}

	static ::Cysharp::Threading::Tasks::UniTaskVoid NHJOFJEFIBC(::MEFOOHMCOBI* KLJMBICLDOB, ::System::Single DHPBGENPFDH, ::System::String* ACOEBIOFODP, ::NKPLAEFBOIJ* EABOFIEFIDM)
	{
		return ((::Cysharp::Threading::Tasks::UniTaskVoid(*)(::MEFOOHMCOBI*, ::System::Single, ::System::String*, ::NKPLAEFBOIJ*))((::PBYTE)hIl2Cpp + CNKECLEJDJM_NHJOFJEFIBC_OFFSET))(KLJMBICLDOB, DHPBGENPFDH, ACOEBIOFODP, EABOFIEFIDM);
	}
};
