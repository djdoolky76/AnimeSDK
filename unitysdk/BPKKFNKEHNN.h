#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MIMKMGGLNOM.h"

class NAPHGJKINFC;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define BPKKFNKEHNN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1796E730)
#define BPKKFNKEHNN_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1796EDD0)
#define BPKKFNKEHNN_DOOLIHBEIPO_OFFSET UNITYSDK_OFFSET(0x1796EA60)
#define BPKKFNKEHNN_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1796ED30)
#define BPKKFNKEHNN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1796E9C0)
#define BPKKFNKEHNN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1796E940)
#define BPKKFNKEHNN_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1796EF90)
#define BPKKFNKEHNN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1796E6F0)
#define BPKKFNKEHNN__CTOR_OFFSET UNITYSDK_OFFSET(0x1796EA10)

inline static constexpr unsigned int BPKKFNKEHNN_TypeDefinitionIndex = 14328;

class BPKKFNKEHNN
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::NAPHGJKINFC*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::MIMKMGGLNOM KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPKKFNKEHNN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPKKFNKEHNN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BPKKFNKEHNN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPKKFNKEHNN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BPKKFNKEHNN_HLAKNAIHFME_OFFSET))(this);
	}

	::NAPHGJKINFC* DOOLIHBEIPO(::System::Int32 CGCNECKLAHH)
	{
		return ((::NAPHGJKINFC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BPKKFNKEHNN_DOOLIHBEIPO_OFFSET))(this, CGCNECKLAHH);
	}

	::System::Collections::Generic::IReadOnlyList_1<::NAPHGJKINFC*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::NAPHGJKINFC*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + BPKKFNKEHNN_HEOCKCBIPIM_OFFSET))(this);
	}

	::NAPHGJKINFC* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::NAPHGJKINFC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BPKKFNKEHNN_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}

	::NAPHGJKINFC* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::NAPHGJKINFC*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + BPKKFNKEHNN_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
