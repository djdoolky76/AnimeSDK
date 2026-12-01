#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MFACPDBDMAO.h"

class KKHEHJICAEJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define LBAHEDBLPNG_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17720EB0)
#define LBAHEDBLPNG_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17721280)
#define LBAHEDBLPNG_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x177211E0)
#define LBAHEDBLPNG_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17721140)
#define LBAHEDBLPNG_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x177210C0)
#define LBAHEDBLPNG_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17721440)
#define LBAHEDBLPNG_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17720E70)
#define LBAHEDBLPNG__CTOR_OFFSET UNITYSDK_OFFSET(0x17721190)

inline static constexpr unsigned int LBAHEDBLPNG_TypeDefinitionIndex = 9726;

class LBAHEDBLPNG
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x28
	::Il2CppArray<::KKHEHJICAEJ*>* LHGKCHCNPEH; // 0x30
	::MFACPDBDMAO KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBAHEDBLPNG__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + LBAHEDBLPNG_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + LBAHEDBLPNG_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBAHEDBLPNG_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + LBAHEDBLPNG_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::KKHEHJICAEJ*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::KKHEHJICAEJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + LBAHEDBLPNG_HEOCKCBIPIM_OFFSET))(this);
	}

	::KKHEHJICAEJ* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::KKHEHJICAEJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LBAHEDBLPNG_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::KKHEHJICAEJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::KKHEHJICAEJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + LBAHEDBLPNG_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
