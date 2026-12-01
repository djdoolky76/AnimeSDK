#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

#define JBNNFPFMOLP__CCTOR_OFFSET UNITYSDK_OFFSET(0x1C9103A0)

inline static constexpr unsigned int JBNNFPFMOLP_TypeDefinitionIndex = 67166;

class JBNNFPFMOLP : public ::System::Object
{
public:
	static ::System::Boolean* StaticGet_ENJNBBLANPB()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(JBNNFPFMOLP_TypeDefinitionIndex)->GetStaticField(0xB340);
	}
	// static const ::System::Int32 DPPHBKFBNEC = 0x3; // 0x0
	// static const ::System::Int32 FEJFEOMJGGF = 0x6; // 0x0

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + JBNNFPFMOLP__CCTOR_OFFSET))();
	}
};
