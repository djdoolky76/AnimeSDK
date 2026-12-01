#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/LiveHouseSceneSpotStruct.h"
#include "unitysdk/System/ValueType.h"

namespace System::Collections::Generic { template <typename T> class List_1; }

#define FHIFAGGEKCD__CCTOR_OFFSET UNITYSDK_OFFSET(0x15738130)

inline static constexpr unsigned int FHIFAGGEKCD_TypeDefinitionIndex = 83623;

struct alignas(4) FHIFAGGEKCD
{
	static ::System::Collections::Generic::List_1<::System::Int32>** StaticGet_BMLDMCNEBAB()
	{
		return (::System::Collections::Generic::List_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(FHIFAGGEKCD_TypeDefinitionIndex)->GetStaticField(0x4BEF0);
	}
	static ::System::Collections::Generic::List_1<::System::Int32>** StaticGet_INGCFMEKFFH()
	{
		return (::System::Collections::Generic::List_1<::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(FHIFAGGEKCD_TypeDefinitionIndex)->GetStaticField(0x4BEF8);
	}
	::MoleMole::LiveHouseSceneSpotStruct JDABLDBGBBN; // 0x10
	::System::Int32 DLEMODOBGKM; // 0x20

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FHIFAGGEKCD__CCTOR_OFFSET))();
	}
};
