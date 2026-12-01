#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/Cysharp/Threading/Tasks/UniTask.h"

class FLIAIFKGEGI;
class OHNNNBAIANO_IPCGFCAIHBD;
class OHNNNBAIANO_OFEPNELAMBB;
class OHNNNBAIANO_PIAIJLNNFPO;
namespace Cysharp::Threading::Tasks { class UniTaskCompletionSource; }
namespace System { class String; }

#define OHNNNBAIANO_DNHNLDHIDGA_BMMGAMJDPHB_OFFSET UNITYSDK_OFFSET(0x1D855520)
#define OHNNNBAIANO_DNHNLDHIDGA_BNMHBKNGOIG_OFFSET UNITYSDK_OFFSET(0x1D8554E0)
#define OHNNNBAIANO_DNHNLDHIDGA_JMIBNOEKGFC_OFFSET UNITYSDK_OFFSET(0x1D855280)
#define OHNNNBAIANO_DNHNLDHIDGA_KAOCIOEOLKF_OFFSET UNITYSDK_OFFSET(0x1D854DA0)
#define OHNNNBAIANO_DNHNLDHIDGA_OPGEGFBCJLL_OFFSET UNITYSDK_OFFSET(0x1D854FA0)
#define OHNNNBAIANO_DNHNLDHIDGA__CTOR_OFFSET UNITYSDK_OFFSET(0x1D854D90)

inline static constexpr unsigned int OHNNNBAIANO_DNHNLDHIDGA_TypeDefinitionIndex = 42620;

class OHNNNBAIANO_DNHNLDHIDGA : public ::System::Object
{
public:
	::FLIAIFKGEGI* OGAAOBDNDMA; // 0x10
	::Cysharp::Threading::Tasks::UniTaskCompletionSource* JBMLNHCLAOH; // 0x18

	::System::Void _ctor(::FLIAIFKGEGI* JHFBPHHFLPL)
	{
		return ((::System::Void(*)(::PVOID, ::FLIAIFKGEGI*))((::PBYTE)hIl2Cpp + OHNNNBAIANO_DNHNLDHIDGA__CTOR_OFFSET))(this, JHFBPHHFLPL);
	}

	::Cysharp::Threading::Tasks::UniTask KAOCIOEOLKF(::OHNNNBAIANO_PIAIJLNNFPO* GNKHGEICGMI)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::OHNNNBAIANO_PIAIJLNNFPO*))((::PBYTE)hIl2Cpp + OHNNNBAIANO_DNHNLDHIDGA_KAOCIOEOLKF_OFFSET))(this, GNKHGEICGMI);
	}

	::System::Void BNMHBKNGOIG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OHNNNBAIANO_DNHNLDHIDGA_BNMHBKNGOIG_OFFSET))(this);
	}

	::Cysharp::Threading::Tasks::UniTask JMIBNOEKGFC(::OHNNNBAIANO_OFEPNELAMBB* GNKHGEICGMI)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::OHNNNBAIANO_OFEPNELAMBB*))((::PBYTE)hIl2Cpp + OHNNNBAIANO_DNHNLDHIDGA_JMIBNOEKGFC_OFFSET))(this, GNKHGEICGMI);
	}

	::Cysharp::Threading::Tasks::UniTask BMMGAMJDPHB(::System::String* IPAEBDMBHPM)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::System::String*))((::PBYTE)hIl2Cpp + OHNNNBAIANO_DNHNLDHIDGA_BMMGAMJDPHB_OFFSET))(this, IPAEBDMBHPM);
	}

	::Cysharp::Threading::Tasks::UniTask OPGEGFBCJLL(::OHNNNBAIANO_IPCGFCAIHBD* GNKHGEICGMI)
	{
		return ((::Cysharp::Threading::Tasks::UniTask(*)(::PVOID, ::OHNNNBAIANO_IPCGFCAIHBD*))((::PBYTE)hIl2Cpp + OHNNNBAIANO_DNHNLDHIDGA_OPGEGFBCJLL_OFFSET))(this, GNKHGEICGMI);
	}
};
