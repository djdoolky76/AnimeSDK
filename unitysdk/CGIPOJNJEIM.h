#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EODKDHNDNMB.h"

class LHJAENBJCKB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define CGIPOJNJEIM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1534A9F0)
#define CGIPOJNJEIM_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1534ADC0)
#define CGIPOJNJEIM_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1534AD20)
#define CGIPOJNJEIM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1534AC80)
#define CGIPOJNJEIM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1534AC00)
#define CGIPOJNJEIM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1534A9B0)
#define CGIPOJNJEIM__CTOR_OFFSET UNITYSDK_OFFSET(0x1534ACD0)

inline static constexpr unsigned int CGIPOJNJEIM_TypeDefinitionIndex = 16034;

class CGIPOJNJEIM
{
public:
	::EODKDHNDNMB KCEHKENCMFF; // 0x20
	::Il2CppArray<::LHJAENBJCKB*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGIPOJNJEIM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + CGIPOJNJEIM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + CGIPOJNJEIM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGIPOJNJEIM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CGIPOJNJEIM_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::LHJAENBJCKB*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::LHJAENBJCKB*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + CGIPOJNJEIM_HEOCKCBIPIM_OFFSET))(this);
	}

	::LHJAENBJCKB* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::LHJAENBJCKB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + CGIPOJNJEIM_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
