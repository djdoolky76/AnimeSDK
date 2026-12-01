#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MCEKOPMALBM.h"

class CAEAEDHALEI;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define KHBGOKHCGNC_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x14AD7B20)
#define KHBGOKHCGNC_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x14AD7EF0)
#define KHBGOKHCGNC_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x14AD8340)
#define KHBGOKHCGNC_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x14AD7E20)
#define KHBGOKHCGNC_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x14AD7D70)
#define KHBGOKHCGNC_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x14AD80F0)
#define KHBGOKHCGNC_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x14AD7AE0)
#define KHBGOKHCGNC__CTOR_OFFSET UNITYSDK_OFFSET(0x14AD7EA0)

inline static constexpr unsigned int KHBGOKHCGNC_TypeDefinitionIndex = 91192;

class KHBGOKHCGNC
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::MCEKOPMALBM KCEHKENCMFF; // 0x28
	::Il2CppArray<::CAEAEDHALEI*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHBGOKHCGNC__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHBGOKHCGNC_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KHBGOKHCGNC_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHBGOKHCGNC_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHBGOKHCGNC_HLAKNAIHFME_OFFSET))(this);
	}

	::CAEAEDHALEI* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::CAEAEDHALEI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KHBGOKHCGNC_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::CAEAEDHALEI* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::CAEAEDHALEI*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KHBGOKHCGNC_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::Il2CppArray<::CAEAEDHALEI*>* HEOCKCBIPIM()
	{
		return ((::Il2CppArray<::CAEAEDHALEI*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHBGOKHCGNC_HEOCKCBIPIM_OFFSET))(this);
	}
};
