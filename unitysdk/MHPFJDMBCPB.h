#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AKBDNBIAOHK.h"

class BNCIKJLNMIK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define MHPFJDMBCPB_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E7A7930)
#define MHPFJDMBCPB_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E7A7BC0)
#define MHPFJDMBCPB_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E7A7B40)
#define MHPFJDMBCPB_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1E7A7C60)
#define MHPFJDMBCPB_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E7A78F0)
#define MHPFJDMBCPB__CTOR_OFFSET UNITYSDK_OFFSET(0x1E7A7C10)

inline static constexpr unsigned int MHPFJDMBCPB_TypeDefinitionIndex = 13904;

class MHPFJDMBCPB
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::BNCIKJLNMIK*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::AKBDNBIAOHK KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHPFJDMBCPB__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MHPFJDMBCPB_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MHPFJDMBCPB_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHPFJDMBCPB_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MHPFJDMBCPB_HLAKNAIHFME_OFFSET))(this);
	}

	::BNCIKJLNMIK* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::BNCIKJLNMIK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MHPFJDMBCPB_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
