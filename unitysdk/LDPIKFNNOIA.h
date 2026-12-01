#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/IKCFHPCIPMH.h"
#include "unitysdk/Unity/Profiling/ProfilerMarker.h"
#include "unitysdk/EFMNFHEMMBN.h"

class KLEAOGNADDK;
namespace System { class String; }
template <typename T> class KELKHOPINGK_1;
template <typename T> class PALBHFKANAL_1;

#define LDPIKFNNOIA_BHFHBKGLGOL_OFFSET UNITYSDK_OFFSET(0x19761FE0)
#define LDPIKFNNOIA_BNAEBGCGAEL_OFFSET UNITYSDK_OFFSET(0x19762B20)
#define LDPIKFNNOIA_LNNGJAIFIPB_OFFSET UNITYSDK_OFFSET(0x197621F0)
#define LDPIKFNNOIA__CCTOR_OFFSET UNITYSDK_OFFSET(0x19762AE0)
#define LDPIKFNNOIA__CTOR_OFFSET UNITYSDK_OFFSET(0x197628D0)

inline static constexpr unsigned int LDPIKFNNOIA_TypeDefinitionIndex = 56884;

class LDPIKFNNOIA : public ::IKCFHPCIPMH
{
public:
	static ::Unity::Profiling::ProfilerMarker* StaticGet_HJIKIFNKOBC()
	{
		return (::Unity::Profiling::ProfilerMarker*)Il2CppClass::FromTypeDefinitionIndex(LDPIKFNNOIA_TypeDefinitionIndex)->GetStaticField(0xD9B0);
	}
	::KLEAOGNADDK* MHJDMJCHCHE; // 0x28
	::KELKHOPINGK_1<::System::Int32>* OPOFDMMLMAN; // 0x30
	::PALBHFKANAL_1<::System::String*>* FFMFDFDGFND; // 0x38
	::KLEAOGNADDK* ADFDCJJNPFP; // 0x40
	::PALBHFKANAL_1<::System::Int32>* NPEGMCOPHDD; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDPIKFNNOIA__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + LDPIKFNNOIA__CCTOR_OFFSET))();
	}

	::System::Void BHFHBKGLGOL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDPIKFNNOIA_BHFHBKGLGOL_OFFSET))(this);
	}

	::System::Void LNNGJAIFIPB(::EFMNFHEMMBN& AADBGMDGJPB)
	{
		return ((::System::Void(*)(::PVOID, ::EFMNFHEMMBN&))((::PBYTE)hIl2Cpp + LDPIKFNNOIA_LNNGJAIFIPB_OFFSET))(this, AADBGMDGJPB);
	}

	::System::Void BNAEBGCGAEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LDPIKFNNOIA_BNAEBGCGAEL_OFFSET))(this);
	}
};
