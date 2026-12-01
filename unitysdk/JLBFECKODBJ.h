#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KKLFMAMBBCI.h"

class AFOLONFNDPB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define JLBFECKODBJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1CBAAF20)
#define JLBFECKODBJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1CBAB0E0)
#define JLBFECKODBJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1CBAB0D0)
#define JLBFECKODBJ_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1CBAB150)
#define JLBFECKODBJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1CBAAEE0)
#define JLBFECKODBJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1CBAB130)

inline static constexpr unsigned int JLBFECKODBJ_TypeDefinitionIndex = 17923;

class JLBFECKODBJ
{
public:
	::Il2CppArray<::AFOLONFNDPB*>* LHGKCHCNPEH; // 0x20
	::KKLFMAMBBCI KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLBFECKODBJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JLBFECKODBJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JLBFECKODBJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLBFECKODBJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JLBFECKODBJ_HLAKNAIHFME_OFFSET))(this);
	}

	::AFOLONFNDPB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::AFOLONFNDPB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JLBFECKODBJ_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
