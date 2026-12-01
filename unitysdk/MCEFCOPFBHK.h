#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CDBCNFKODKF.h"

class DIIAAGCPFNK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define MCEFCOPFBHK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18C3C0A0)
#define MCEFCOPFBHK_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x18C3C5F0)
#define MCEFCOPFBHK_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x18C3C7B0)
#define MCEFCOPFBHK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18C3C330)
#define MCEFCOPFBHK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18C3C2B0)
#define MCEFCOPFBHK_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18C3C3D0)
#define MCEFCOPFBHK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18C3C060)
#define MCEFCOPFBHK__CTOR_OFFSET UNITYSDK_OFFSET(0x18C3C380)

inline static constexpr unsigned int MCEFCOPFBHK_TypeDefinitionIndex = 12690;

class MCEFCOPFBHK
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::CDBCNFKODKF KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::Il2CppArray<::DIIAAGCPFNK*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCEFCOPFBHK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MCEFCOPFBHK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MCEFCOPFBHK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCEFCOPFBHK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MCEFCOPFBHK_HLAKNAIHFME_OFFSET))(this);
	}

	::DIIAAGCPFNK* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::DIIAAGCPFNK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MCEFCOPFBHK_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::DIIAAGCPFNK* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::DIIAAGCPFNK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MCEFCOPFBHK_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::DIIAAGCPFNK*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::DIIAAGCPFNK*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MCEFCOPFBHK_HEOCKCBIPIM_OFFSET))(this);
	}
};
