#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NFBDMJCNOCC.h"

class LIPKPGOAMJP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define HBGJCKDLOFD_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x18D36720)
#define HBGJCKDLOFD_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x18D36C20)
#define HBGJCKDLOFD_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x18D36DE0)
#define HBGJCKDLOFD_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x18D369B0)
#define HBGJCKDLOFD_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x18D36930)
#define HBGJCKDLOFD_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x18D36A00)
#define HBGJCKDLOFD_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x18D366E0)
#define HBGJCKDLOFD__CTOR_OFFSET UNITYSDK_OFFSET(0x18D36690)

inline static constexpr unsigned int HBGJCKDLOFD_TypeDefinitionIndex = 10809;

class HBGJCKDLOFD
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::NFBDMJCNOCC KCEHKENCMFF; // 0x28
	::Il2CppArray<::LIPKPGOAMJP*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBGJCKDLOFD__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBGJCKDLOFD_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HBGJCKDLOFD_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBGJCKDLOFD_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HBGJCKDLOFD_HLAKNAIHFME_OFFSET))(this);
	}

	::LIPKPGOAMJP* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::LIPKPGOAMJP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HBGJCKDLOFD_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::LIPKPGOAMJP* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::LIPKPGOAMJP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + HBGJCKDLOFD_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::System::Collections::Generic::IReadOnlyList_1<::LIPKPGOAMJP*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::LIPKPGOAMJP*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HBGJCKDLOFD_HEOCKCBIPIM_OFFSET))(this);
	}
};
