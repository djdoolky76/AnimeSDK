#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HBDFBAAJOJC;
namespace System { class String; }

#define FOEKAENDBCI_ACPFAOABMHH_OFFSET UNITYSDK_OFFSET(0x2087CD20)
#define FOEKAENDBCI_GPDDOBJPIPN_OFFSET UNITYSDK_OFFSET(0x2087CEE0)

inline static constexpr unsigned int FOEKAENDBCI_TypeDefinitionIndex = 8596;

class FOEKAENDBCI : public ::System::Object
{
public:
	static ::HBDFBAAJOJC* ACPFAOABMHH(::System::String* DHHHBNPACGO, ::Il2CppArray<::HBDFBAAJOJC*>* IENLBFJLPPA)
	{
		return ((::HBDFBAAJOJC*(*)(::System::String*, ::Il2CppArray<::HBDFBAAJOJC*>*))((::PBYTE)hIl2Cpp + FOEKAENDBCI_ACPFAOABMHH_OFFSET))(DHHHBNPACGO, IENLBFJLPPA);
	}

	static ::HBDFBAAJOJC* GPDDOBJPIPN(::System::String* DHHHBNPACGO, ::Il2CppArray<::HBDFBAAJOJC*>* IENLBFJLPPA)
	{
		return ((::HBDFBAAJOJC*(*)(::System::String*, ::Il2CppArray<::HBDFBAAJOJC*>*))((::PBYTE)hIl2Cpp + FOEKAENDBCI_GPDDOBJPIPN_OFFSET))(DHHHBNPACGO, IENLBFJLPPA);
	}
};
