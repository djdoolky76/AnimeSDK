#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AEKPHDCGGMD.h"

class PKJCAHAGEOC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define OCODPOOAJGN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D805BC0)
#define OCODPOOAJGN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D805E50)
#define OCODPOOAJGN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D805DD0)
#define OCODPOOAJGN_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D805EA0)
#define OCODPOOAJGN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D805B80)
#define OCODPOOAJGN__CTOR_OFFSET UNITYSDK_OFFSET(0x1D805B30)

inline static constexpr unsigned int OCODPOOAJGN_TypeDefinitionIndex = 14179;

class OCODPOOAJGN
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::AEKPHDCGGMD KCEHKENCMFF; // 0x28
	::Il2CppArray<::PKJCAHAGEOC*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCODPOOAJGN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + OCODPOOAJGN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + OCODPOOAJGN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCODPOOAJGN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + OCODPOOAJGN_HLAKNAIHFME_OFFSET))(this);
	}

	::PKJCAHAGEOC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::PKJCAHAGEOC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + OCODPOOAJGN_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
