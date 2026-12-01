#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CCIMEIMACED.h"

class HGEPBCHCNNA;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GMDFEOJKMBA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16DF69F0)
#define GMDFEOJKMBA_BIGMBPEAHBL_OFFSET UNITYSDK_OFFSET(0x16DF8160)
#define GMDFEOJKMBA_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x16DF6FF0)
#define GMDFEOJKMBA_EOPAGFDBMEL_OFFSET UNITYSDK_OFFSET(0x16DF71B0)
#define GMDFEOJKMBA_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x16DF6F50)
#define GMDFEOJKMBA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16DF6C90)
#define GMDFEOJKMBA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16DF6C00)
#define GMDFEOJKMBA_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16DF6D30)
#define GMDFEOJKMBA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16DF69B0)
#define GMDFEOJKMBA__CTOR_OFFSET UNITYSDK_OFFSET(0x16DF6CE0)

inline static constexpr unsigned int GMDFEOJKMBA_TypeDefinitionIndex = 12986;

class GMDFEOJKMBA
{
public:
	::CCIMEIMACED KCEHKENCMFF; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::HGEPBCHCNNA*>*>* NCHOLDIAEEG; // 0x38
	::System::Collections::Generic::List_1<::HGEPBCHCNNA*>* NOPNPPPPDJF; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x50
	::Il2CppArray<::HGEPBCHCNNA*>* LHGKCHCNPEH; // 0x58
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::HGEPBCHCNNA*>*>* NGNEKJHCLIC; // 0x60
	::System::Int32 DCHDHOLBCAC; // 0x68

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMDFEOJKMBA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMDFEOJKMBA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GMDFEOJKMBA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMDFEOJKMBA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMDFEOJKMBA_HLAKNAIHFME_OFFSET))(this);
	}

	::HGEPBCHCNNA* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::HGEPBCHCNNA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GMDFEOJKMBA_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::System::Collections::Generic::IReadOnlyList_1<::HGEPBCHCNNA*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::HGEPBCHCNNA*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GMDFEOJKMBA_HEOCKCBIPIM_OFFSET))(this);
	}

	::System::Void EOPAGFDBMEL()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GMDFEOJKMBA_EOPAGFDBMEL_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::HGEPBCHCNNA*>* BIGMBPEAHBL(::System::Int32 LGPFJLLCMNP, ::System::Int32 GFFMHPMPOKP)
	{
		return ((::System::Collections::Generic::List_1<::HGEPBCHCNNA*>*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + GMDFEOJKMBA_BIGMBPEAHBL_OFFSET))(this, LGPFJLLCMNP, GFFMHPMPOKP);
	}

	::HGEPBCHCNNA* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::HGEPBCHCNNA*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GMDFEOJKMBA_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
