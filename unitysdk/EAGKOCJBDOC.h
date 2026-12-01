#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/ValueType.h"

class DCNJMDKLFBB;
namespace System { class Object; }
namespace System { class String; }

#define EAGKOCJBDOC_DISPOSE_OFFSET UNITYSDK_OFFSET(0x87FB80)
#define EAGKOCJBDOC_EQUALS_OFFSET UNITYSDK_OFFSET(0x87FB60)
#define EAGKOCJBDOC_FCJEACJMACP_OFFSET UNITYSDK_OFFSET(0x1AC61B80)
#define EAGKOCJBDOC_GCBMLKHCMPC_OFFSET UNITYSDK_OFFSET(0x1AC619E0)
#define EAGKOCJBDOC_GETHASHCODE_OFFSET UNITYSDK_OFFSET(0x87FB10)
#define EAGKOCJBDOC_HLINFOMBMIK_OFFSET UNITYSDK_OFFSET(0x87FC80)
#define EAGKOCJBDOC_ILGJKHHHFCN_OFFSET UNITYSDK_OFFSET(0x87FBA0)
#define EAGKOCJBDOC_JGFHGBNOAFP_OFFSET UNITYSDK_OFFSET(0x87FB90)
#define EAGKOCJBDOC_KFOEDOONLKE_OFFSET UNITYSDK_OFFSET(0x87FC10)
#define EAGKOCJBDOC__CTOR_OFFSET UNITYSDK_OFFSET(0x87FB70)

inline static constexpr unsigned int EAGKOCJBDOC_TypeDefinitionIndex = 62083;

struct alignas(8) EAGKOCJBDOC
{
	::DCNJMDKLFBB* PEJHMAJJIIL; // 0x10
	::System::String* DEGFEPAIIAC; // 0x18
	::System::UInt32 GOIDAALHCGF; // 0x20

	::System::Void _ctor(::DCNJMDKLFBB* FJMKJNLDGLJ, ::System::String* GDNBCIDDGGF)
	{
		return ((::System::Void(*)(::PVOID, ::DCNJMDKLFBB*, ::System::String*))((::PBYTE)hIl2Cpp + EAGKOCJBDOC__CTOR_OFFSET))(this, FJMKJNLDGLJ, GDNBCIDDGGF);
	}

	::System::Int32 GetHashCode()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EAGKOCJBDOC_GETHASHCODE_OFFSET))(this);
	}

	::System::Boolean Equals(::System::Object* CCPFNEJPEPE)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + EAGKOCJBDOC_EQUALS_OFFSET))(this, CCPFNEJPEPE);
	}

	::System::Void Dispose()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + EAGKOCJBDOC_DISPOSE_OFFSET))(this);
	}

	::System::Void JGFHGBNOAFP(::System::Boolean HNKPIJBBEMN)
	{
		return ((::System::Void(*)(::PVOID, ::System::Boolean))((::PBYTE)hIl2Cpp + EAGKOCJBDOC_JGFHGBNOAFP_OFFSET))(this, HNKPIJBBEMN);
	}

	/*
	static ::System::Boolean GCBMLKHCMPC(::EAGKOCJBDOC PCFDCCAFEGO, ::EAGKOCJBDOC MDIDIAOPKEI)
	{
		return ((::System::Boolean(*)(::EAGKOCJBDOC, ::EAGKOCJBDOC))((::PBYTE)hIl2Cpp + EAGKOCJBDOC_GCBMLKHCMPC_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
	}
	*/

	::System::Boolean ILGJKHHHFCN(::System::Object* JHCNJMPAMGC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Object*))((::PBYTE)hIl2Cpp + EAGKOCJBDOC_ILGJKHHHFCN_OFFSET))(this, JHCNJMPAMGC);
	}

	::System::Int32 KFOEDOONLKE()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + EAGKOCJBDOC_KFOEDOONLKE_OFFSET))(this);
	}

	::System::Boolean HLINFOMBMIK()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + EAGKOCJBDOC_HLINFOMBMIK_OFFSET))(this);
	}

	/*
	static ::System::Boolean FCJEACJMACP(::EAGKOCJBDOC PCFDCCAFEGO, ::EAGKOCJBDOC MDIDIAOPKEI)
	{
		return ((::System::Boolean(*)(::EAGKOCJBDOC, ::EAGKOCJBDOC))((::PBYTE)hIl2Cpp + EAGKOCJBDOC_FCJEACJMACP_OFFSET))(PCFDCCAFEGO, MDIDIAOPKEI);
	}
	*/
};
