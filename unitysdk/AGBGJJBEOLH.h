#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DBJAEFEDKAC.h"

class FHAFPEJKFGO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define AGBGJJBEOLH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16CD2840)
#define AGBGJJBEOLH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16CD2AD0)
#define AGBGJJBEOLH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16CD2A50)
#define AGBGJJBEOLH_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16CD2B70)
#define AGBGJJBEOLH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16CD2800)
#define AGBGJJBEOLH__CTOR_OFFSET UNITYSDK_OFFSET(0x16CD2B20)

inline static constexpr unsigned int AGBGJJBEOLH_TypeDefinitionIndex = 13604;

class AGBGJJBEOLH
{
public:
	::Il2CppArray<::FHAFPEJKFGO*>* LHGKCHCNPEH; // 0x20
	::DBJAEFEDKAC KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGBGJJBEOLH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + AGBGJJBEOLH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + AGBGJJBEOLH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGBGJJBEOLH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGBGJJBEOLH_HLAKNAIHFME_OFFSET))(this);
	}

	::FHAFPEJKFGO* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::FHAFPEJKFGO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + AGBGJJBEOLH_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
