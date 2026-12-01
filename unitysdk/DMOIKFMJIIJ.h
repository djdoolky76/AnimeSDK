#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MPCALDLBMAG.h"

class NLKNPILIMMJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define DMOIKFMJIIJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x179865B0)
#define DMOIKFMJIIJ_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x17986980)
#define DMOIKFMJIIJ_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x179868E0)
#define DMOIKFMJIIJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17986840)
#define DMOIKFMJIIJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x179867C0)
#define DMOIKFMJIIJ_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17986B40)
#define DMOIKFMJIIJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17986570)
#define DMOIKFMJIIJ__CTOR_OFFSET UNITYSDK_OFFSET(0x17986890)

inline static constexpr unsigned int DMOIKFMJIIJ_TypeDefinitionIndex = 10702;

class DMOIKFMJIIJ
{
public:
	::Il2CppArray<::NLKNPILIMMJ*>* LHGKCHCNPEH; // 0x20
	::MPCALDLBMAG KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMOIKFMJIIJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMOIKFMJIIJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + DMOIKFMJIIJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMOIKFMJIIJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + DMOIKFMJIIJ_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::NLKNPILIMMJ*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::NLKNPILIMMJ*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + DMOIKFMJIIJ_HEOCKCBIPIM_OFFSET))(this);
	}

	::NLKNPILIMMJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::NLKNPILIMMJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DMOIKFMJIIJ_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::NLKNPILIMMJ* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::NLKNPILIMMJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + DMOIKFMJIIJ_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
