#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MMOHPLJNLDI.h"

class DAJHIPDACOO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PLDKFDBLLHM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1EDC7E40)
#define PLDKFDBLLHM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1EDC8000)
#define PLDKFDBLLHM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1EDC7FF0)
#define PLDKFDBLLHM_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1EDC8070)
#define PLDKFDBLLHM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1EDC7E00)
#define PLDKFDBLLHM__CTOR_OFFSET UNITYSDK_OFFSET(0x1EDC8050)

inline static constexpr unsigned int PLDKFDBLLHM_TypeDefinitionIndex = 14863;

class PLDKFDBLLHM
{
public:
	::MMOHPLJNLDI KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x38
	::Il2CppArray<::DAJHIPDACOO*>* LHGKCHCNPEH; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLDKFDBLLHM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PLDKFDBLLHM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PLDKFDBLLHM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLDKFDBLLHM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PLDKFDBLLHM_HLAKNAIHFME_OFFSET))(this);
	}

	::DAJHIPDACOO* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::DAJHIPDACOO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PLDKFDBLLHM_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
