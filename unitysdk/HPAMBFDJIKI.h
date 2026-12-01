#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/GAOGNIOIDMC.h"

class DFGAECLLODC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define HPAMBFDJIKI_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x158AEAC0)
#define HPAMBFDJIKI_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x158AEDA0)
#define HPAMBFDJIKI_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x158AEF60)
#define HPAMBFDJIKI_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x158AED50)
#define HPAMBFDJIKI_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x158AECD0)
#define HPAMBFDJIKI_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x158AF000)
#define HPAMBFDJIKI_MICMEIKFEAC_OFFSET UNITYSDK_OFFSET(0x158AF220)
#define HPAMBFDJIKI_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x158AEA80)
#define HPAMBFDJIKI__CTOR_OFFSET UNITYSDK_OFFSET(0x158AEA30)

inline static constexpr unsigned int HPAMBFDJIKI_TypeDefinitionIndex = 16198;

class HPAMBFDJIKI
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x28
	::Il2CppArray<::DFGAECLLODC*>* LHGKCHCNPEH; // 0x30
	::GAOGNIOIDMC KCEHKENCMFF; // 0x38
	::System::UInt32 KLKAHNICFKJ; // 0x50
	::System::Int32 DCHDHOLBCAC; // 0x54

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPAMBFDJIKI__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HPAMBFDJIKI_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HPAMBFDJIKI_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPAMBFDJIKI_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HPAMBFDJIKI_HLAKNAIHFME_OFFSET))(this);
	}

	::DFGAECLLODC* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::DFGAECLLODC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HPAMBFDJIKI_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::DFGAECLLODC*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::DFGAECLLODC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HPAMBFDJIKI_HEOCKCBIPIM_OFFSET))(this);
	}

	::DFGAECLLODC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::DFGAECLLODC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HPAMBFDJIKI_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::UInt32 MICMEIKFEAC()
	{
		return ((::System::UInt32(*)(::PVOID))((::PBYTE)hIl2Cpp + HPAMBFDJIKI_MICMEIKFEAC_OFFSET))(this);
	}
};
