#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DFNIMBKAKFN.h"

class LALCLEKCIOC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define OMIIMDAKJIM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1F15B020)
#define OMIIMDAKJIM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1F15B1E0)
#define OMIIMDAKJIM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1F15B1D0)
#define OMIIMDAKJIM_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1F15B250)
#define OMIIMDAKJIM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1F15AFE0)
#define OMIIMDAKJIM__CTOR_OFFSET UNITYSDK_OFFSET(0x1F15B230)

inline static constexpr unsigned int OMIIMDAKJIM_TypeDefinitionIndex = 18045;

class OMIIMDAKJIM
{
public:
	::DFNIMBKAKFN KCEHKENCMFF; // 0x20
	::Il2CppArray<::LALCLEKCIOC*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMIIMDAKJIM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OMIIMDAKJIM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OMIIMDAKJIM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMIIMDAKJIM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OMIIMDAKJIM_HLAKNAIHFME_OFFSET))(this);
	}

	::LALCLEKCIOC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::LALCLEKCIOC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OMIIMDAKJIM_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
