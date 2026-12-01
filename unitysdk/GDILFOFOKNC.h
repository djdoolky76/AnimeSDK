#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EBLPANLFFPC.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GDILFOFOKNC_HGLKEECHEGK_OFFSET UNITYSDK_OFFSET(0x13C0A960)
#define GDILFOFOKNC_KLALFJEHNAJ_OFFSET UNITYSDK_OFFSET(0x13C09FD0)
#define GDILFOFOKNC__CCTOR_OFFSET UNITYSDK_OFFSET(0x13C09F10)

inline static constexpr unsigned int GDILFOFOKNC_TypeDefinitionIndex = 52532;

class GDILFOFOKNC : public ::System::Object
{
public:
	static ::Il2CppArray<::EBLPANLFFPC>** StaticGet_PHHMHDLEOEA()
	{
		return (::Il2CppArray<::EBLPANLFFPC>**)Il2CppClass::FromTypeDefinitionIndex(GDILFOFOKNC_TypeDefinitionIndex)->GetStaticField(0x530C0);
	}
	static ::System::Collections::Generic::Dictionary_2<::System::Int32, ::Il2CppArray<::EBLPANLFFPC>*>** StaticGet_LNBKEDMEPAJ()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::Int32, ::Il2CppArray<::EBLPANLFFPC>*>**)Il2CppClass::FromTypeDefinitionIndex(GDILFOFOKNC_TypeDefinitionIndex)->GetStaticField(0x530C8);
	}
	// static const ::System::Single HIEGLMLDPPB; // 0x0
	// static const ::System::Single EKLBMECOJKE; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + GDILFOFOKNC__CCTOR_OFFSET))();
	}

	static ::Il2CppArray<::EBLPANLFFPC>* KLALFJEHNAJ(::System::Int32 BGPICDLCDHF)
	{
		return ((::Il2CppArray<::EBLPANLFFPC>*(*)(::System::Int32))((::PBYTE)hIl2Cpp + GDILFOFOKNC_KLALFJEHNAJ_OFFSET))(BGPICDLCDHF);
	}

	static ::System::Void HGLKEECHEGK(::System::Collections::Generic::List_1<::EBLPANLFFPC>* EFLDMFCPIEJ, ::System::Collections::Generic::List_1<::System::Int32>* PIEIDPDILJF)
	{
		return ((::System::Void(*)(::System::Collections::Generic::List_1<::EBLPANLFFPC>*, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + GDILFOFOKNC_HGLKEECHEGK_OFFSET))(EFLDMFCPIEJ, PIEIDPDILJF);
	}
};
