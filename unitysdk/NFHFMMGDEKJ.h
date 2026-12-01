#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/EFMNFHEMMBN.h"

class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class PALBHFKANAL_1;

#define NFHFMMGDEKJ_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x10D777D0)
#define NFHFMMGDEKJ_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x10D78300)
#define NFHFMMGDEKJ_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x10D77980)
#define NFHFMMGDEKJ__CCTOR_OFFSET UNITYSDK_OFFSET(0x10D782C0)
#define NFHFMMGDEKJ__CTOR_OFFSET UNITYSDK_OFFSET(0x10D780F0)

inline static constexpr unsigned int NFHFMMGDEKJ_TypeDefinitionIndex = 57744;

class NFHFMMGDEKJ : public ::IKCFHPCIPMH
{
public:
	static ::Unity::Profiling::ProfilerMarker* StaticGet_MGFAKDOPLPA()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(NFHFMMGDEKJ_TypeDefinitionIndex)->GetStaticField(0xE070);
	}
	::PALBHFKANAL_1<::System::String*>* FFMFDFDGFND; // 0x28
	::PALBHFKANAL_1<::System::Int32>* OPOFDMMLMAN; // 0x30
	::KLEAOGNADDK* ADFDCJJNPFP; // 0x38
	::KLEAOGNADDK* MHJDMJCHCHE; // 0x40

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFHFMMGDEKJ__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + NFHFMMGDEKJ__CCTOR_OFFSET))();
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFHFMMGDEKJ_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + NFHFMMGDEKJ_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NFHFMMGDEKJ_BNAEBGCGAEL_OFFSET))(this);
	}
};
