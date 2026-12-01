#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/LMPDCKADEDC_IICCMPCBBPL.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define LMPDCKADEDC_BPGPMMJKHIL_OFFSET UNITYSDK_OFFSET(0x1D58B2F0)
#define LMPDCKADEDC_ELGAMLJHJOC_OFFSET UNITYSDK_OFFSET(0x1D58B3E0)
#define LMPDCKADEDC_FBJAEFIDKAG_OFFSET UNITYSDK_OFFSET(0x1D58B510)
#define LMPDCKADEDC_JNMNEFIEEOA_OFFSET UNITYSDK_OFFSET(0x1D58B370)
#define LMPDCKADEDC_MKNFDNBLCAG_OFFSET UNITYSDK_OFFSET(0x1D58B040)
#define LMPDCKADEDC_OBCMEBMAAGK_OFFSET UNITYSDK_OFFSET(0x1D58B5A0)
#define LMPDCKADEDC__CTOR_OFFSET UNITYSDK_OFFSET(0x1D58B030)

inline static constexpr unsigned int LMPDCKADEDC_TypeDefinitionIndex = 52848;

class LMPDCKADEDC : public ::System::Object
{
public:
	static ::System::UInt32* StaticGet_IIIEEDBPIHI()
	{
		return (::System::UInt32*)Il2CppClass::FromTypeDefinitionIndex(LMPDCKADEDC_TypeDefinitionIndex)->GetStaticField(0x143C0);
	}
	// static const ::System::String* IAOJDCOGFFC; // 0x0
	::System::Collections::Generic::List_1<::System::Object*>* PPOEMCOLEMD; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LMPDCKADEDC__CTOR_OFFSET))(this);
	}

	::System::Boolean MKNFDNBLCAG(::System::String* GDNBCIDDGGF, ::System::String* OADGGOIJEJB, ::System::Int32 IBCFHHIGMCB)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*, ::System::String*, ::System::Int32))((::PBYTE)hIl2Cpp + LMPDCKADEDC_MKNFDNBLCAG_OFFSET))(this, GDNBCIDDGGF, OADGGOIJEJB, IBCFHHIGMCB);
	}

	static ::System::Int32 FBJAEFIDKAG(::LMPDCKADEDC_IICCMPCBBPL GOGJODBCPHH, ::LMPDCKADEDC_IICCMPCBBPL LFNGCGMMHGK)
	{
		return ((::System::Int32(*)(::LMPDCKADEDC_IICCMPCBBPL, ::LMPDCKADEDC_IICCMPCBBPL))((::PBYTE)hIl2Cpp + LMPDCKADEDC_FBJAEFIDKAG_OFFSET))(GOGJODBCPHH, LFNGCGMMHGK);
	}

	static ::System::String* BPGPMMJKHIL(::System::String* GDNBCIDDGGF)
	{
		return ((::System::String*(*)(::System::String*))((::PBYTE)hIl2Cpp + LMPDCKADEDC_BPGPMMJKHIL_OFFSET))(GDNBCIDDGGF);
	}

	::System::Boolean ELGAMLJHJOC(::System::String* GDNBCIDDGGF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + LMPDCKADEDC_ELGAMLJHJOC_OFFSET))(this, GDNBCIDDGGF);
	}

	::System::String* JNMNEFIEEOA()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LMPDCKADEDC_JNMNEFIEEOA_OFFSET))(this);
	}

	::System::Boolean OBCMEBMAAGK(::System::String* GDNBCIDDGGF)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + LMPDCKADEDC_OBCMEBMAAGK_OFFSET))(this, GDNBCIDDGGF);
	}
};
