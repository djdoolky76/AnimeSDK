#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/FOMLGMMBENH.h"

class PDDNKGAJPMC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define NEDOPBAEEIO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D9036C0)
#define NEDOPBAEEIO_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1D903A90)
#define NEDOPBAEEIO_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1D9039F0)
#define NEDOPBAEEIO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D903950)
#define NEDOPBAEEIO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D9038D0)
#define NEDOPBAEEIO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D903C50)
#define NEDOPBAEEIO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D903680)
#define NEDOPBAEEIO__CTOR_OFFSET UNITYSDK_OFFSET(0x1D9039A0)

inline static constexpr unsigned int NEDOPBAEEIO_TypeDefinitionIndex = 10095;

class NEDOPBAEEIO
{
public:
	::Il2CppArray<::PDDNKGAJPMC*>* LHGKCHCNPEH; // 0x20
	::FOMLGMMBENH KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEDOPBAEEIO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEDOPBAEEIO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NEDOPBAEEIO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEDOPBAEEIO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NEDOPBAEEIO_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::PDDNKGAJPMC*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::PDDNKGAJPMC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + NEDOPBAEEIO_HEOCKCBIPIM_OFFSET))(this);
	}

	::PDDNKGAJPMC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::PDDNKGAJPMC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NEDOPBAEEIO_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::PDDNKGAJPMC* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::PDDNKGAJPMC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NEDOPBAEEIO_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
