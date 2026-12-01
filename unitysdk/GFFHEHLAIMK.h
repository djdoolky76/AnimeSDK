#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ALCINEMNGHB.h"

class DONKAKKLJPD;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define GFFHEHLAIMK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x168CAFD0)
#define GFFHEHLAIMK_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x168CB300)
#define GFFHEHLAIMK_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x14945460)
#define GFFHEHLAIMK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x168CB260)
#define GFFHEHLAIMK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x168CB1E0)
#define GFFHEHLAIMK_JGPJDJLIDCA_OFFSET UNITYSDK_OFFSET(0x149450A0)
#define GFFHEHLAIMK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x168CAF90)
#define GFFHEHLAIMK__CTOR_OFFSET UNITYSDK_OFFSET(0x168CB2B0)

inline static constexpr unsigned int GFFHEHLAIMK_TypeDefinitionIndex = 9666;

class GFFHEHLAIMK
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::ALCINEMNGHB KCEHKENCMFF; // 0x28
	::Il2CppArray<::DONKAKKLJPD*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFFHEHLAIMK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFFHEHLAIMK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + GFFHEHLAIMK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFFHEHLAIMK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + GFFHEHLAIMK_HLAKNAIHFME_OFFSET))(this);
	}

	::DONKAKKLJPD* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::DONKAKKLJPD*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + GFFHEHLAIMK_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}

	::DONKAKKLJPD* JGPJDJLIDCA(::System::Int32 CGCNECKLAHH, ::System::Int32 GDAGFEADAAG)
	{
		return ((::DONKAKKLJPD*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + GFFHEHLAIMK_JGPJDJLIDCA_OFFSET))(this, CGCNECKLAHH, GDAGFEADAAG);
	}

	::System::Collections::Generic::IReadOnlyList_1<::DONKAKKLJPD*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::DONKAKKLJPD*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + GFFHEHLAIMK_HEOCKCBIPIM_OFFSET))(this);
	}
};
