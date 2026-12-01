#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LPJGKLKMLMF.h"

class ACIKHGAODOC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define MJDCPANADGH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D7E94B0)
#define MJDCPANADGH_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1D7E9880)
#define MJDCPANADGH_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1D7E97E0)
#define MJDCPANADGH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D7E9740)
#define MJDCPANADGH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D7E96C0)
#define MJDCPANADGH_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1D7E9A40)
#define MJDCPANADGH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D7E9470)
#define MJDCPANADGH__CTOR_OFFSET UNITYSDK_OFFSET(0x1D7E9790)

inline static constexpr unsigned int MJDCPANADGH_TypeDefinitionIndex = 15484;

class MJDCPANADGH
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::ACIKHGAODOC*>* LHGKCHCNPEH; // 0x28
	::LPJGKLKMLMF KCEHKENCMFF; // 0x30
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJDCPANADGH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MJDCPANADGH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MJDCPANADGH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJDCPANADGH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MJDCPANADGH_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::ACIKHGAODOC*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::ACIKHGAODOC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MJDCPANADGH_HEOCKCBIPIM_OFFSET))(this);
	}

	::ACIKHGAODOC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::ACIKHGAODOC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MJDCPANADGH_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::ACIKHGAODOC* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::ACIKHGAODOC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MJDCPANADGH_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
