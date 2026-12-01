#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MOHFHILCOAD.h"

class NCHPDEKGNOO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define KHHCPKCOPDL_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16962930)
#define KHHCPKCOPDL_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x16962F20)
#define KHHCPKCOPDL_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x16962E80)
#define KHHCPKCOPDL_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16962BC0)
#define KHHCPKCOPDL_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16962B40)
#define KHHCPKCOPDL_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16962C60)
#define KHHCPKCOPDL_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x169628F0)
#define KHHCPKCOPDL__CTOR_OFFSET UNITYSDK_OFFSET(0x16962C10)

inline static constexpr unsigned int KHHCPKCOPDL_TypeDefinitionIndex = 9951;

class KHHCPKCOPDL
{
public:
	::MOHFHILCOAD KCEHKENCMFF; // 0x20
	::Il2CppArray<::NCHPDEKGNOO*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHHCPKCOPDL__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHHCPKCOPDL_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KHHCPKCOPDL_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHHCPKCOPDL_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KHHCPKCOPDL_HLAKNAIHFME_OFFSET))(this);
	}

	::NCHPDEKGNOO* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::NCHPDEKGNOO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KHHCPKCOPDL_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::NCHPDEKGNOO*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::NCHPDEKGNOO*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + KHHCPKCOPDL_HEOCKCBIPIM_OFFSET))(this);
	}

	::NCHPDEKGNOO* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::NCHPDEKGNOO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KHHCPKCOPDL_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
