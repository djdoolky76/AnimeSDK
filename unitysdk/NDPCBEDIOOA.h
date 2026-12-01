#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CFGLGBNJMNI;
class FJDHFOKIAAH;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define NDPCBEDIOOA_NBOANCCMIFA_OFFSET UNITYSDK_OFFSET(0x1FA10500)
#define NDPCBEDIOOA__CTOR_OFFSET UNITYSDK_OFFSET(0x1FA104F0)

inline static constexpr unsigned int NDPCBEDIOOA_TypeDefinitionIndex = 97592;

class NDPCBEDIOOA : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDPCBEDIOOA__CTOR_OFFSET))(this);
	}

	::CFGLGBNJMNI* NBOANCCMIFA(::FJDHFOKIAAH* BPCOEFHKJDL, ::System::Int32 HKOACCHMIAP, ::System::Collections::Generic::List_1<::System::Int32>* GKNKNAKCMIN)
	{
		return ((::CFGLGBNJMNI*(*)(::PVOID, ::FJDHFOKIAAH*, ::System::Int32, ::System::Collections::Generic::List_1<::System::Int32>*))((::PBYTE)hIl2Cpp + NDPCBEDIOOA_NBOANCCMIFA_OFFSET))(this, BPCOEFHKJDL, HKOACCHMIAP, GKNKNAKCMIN);
	}
};
