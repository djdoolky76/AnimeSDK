#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class NHBBCOAPDDP;
template <typename T> class GPLCIEMCLJE_1;

#define OCIHLBKCCOF_BEMENDEKDOF_OFFSET UNITYSDK_OFFSET(0x149F0A50)
#define OCIHLBKCCOF__CTOR_OFFSET UNITYSDK_OFFSET(0x149F0AF0)

inline static constexpr unsigned int OCIHLBKCCOF_TypeDefinitionIndex = 87586;

class OCIHLBKCCOF : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCIHLBKCCOF__CTOR_OFFSET))(this);
	}

	::System::Void BEMENDEKDOF(::GPLCIEMCLJE_1<::NHBBCOAPDDP*>* EGCKBJEDPEB)
	{
		return ((::System::Void(*)(::PVOID, ::GPLCIEMCLJE_1<::NHBBCOAPDDP*>*))((::PBYTE)hIl2Cpp + OCIHLBKCCOF_BEMENDEKDOF_OFFSET))(this, EGCKBJEDPEB);
	}
};
