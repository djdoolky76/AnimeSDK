#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NEOCBCGIFJJ.h"

class JJHHDPLDOJK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define PGAKGKGBFKK_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D55CB90)
#define PGAKGKGBFKK_BHMFOPFPPBP_OFFSET UNITYSDK_OFFSET(0x1D55CDC0)
#define PGAKGKGBFKK_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1D55D670)
#define PGAKGKGBFKK_FICHGCEEOGI_OFFSET UNITYSDK_OFFSET(0x1D55D220)
#define PGAKGKGBFKK_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1D55D180)
#define PGAKGKGBFKK_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D55CD50)
#define PGAKGKGBFKK_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D55CD40)
#define PGAKGKGBFKK_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D55CB50)
#define PGAKGKGBFKK__CTOR_OFFSET UNITYSDK_OFFSET(0x1D55CDA0)

inline static constexpr unsigned int PGAKGKGBFKK_TypeDefinitionIndex = 17176;

class PGAKGKGBFKK
{
public:
	::Il2CppArray<::JJHHDPLDOJK*>* LHGKCHCNPEH; // 0x20
	::NEOCBCGIFJJ KCEHKENCMFF; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGAKGKGBFKK__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGAKGKGBFKK_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PGAKGKGBFKK_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGAKGKGBFKK_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGAKGKGBFKK_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Int32 BHMFOPFPPBP(::System::Int32 JIBAKJFFJAE)
	{
		return ((::System::Int32(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PGAKGKGBFKK_BHMFOPFPPBP_OFFSET))(this, JIBAKJFFJAE);
	}

	::JJHHDPLDOJK* FICHGCEEOGI(::System::Int32 HPHOEDNONKL, ::System::Int32 JIBAKJFFJAE)
	{
		return ((::JJHHDPLDOJK*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + PGAKGKGBFKK_FICHGCEEOGI_OFFSET))(this, HPHOEDNONKL, JIBAKJFFJAE);
	}

	::System::Collections::Generic::IReadOnlyList_1<::JJHHDPLDOJK*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::JJHHDPLDOJK*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGAKGKGBFKK_HEOCKCBIPIM_OFFSET))(this);
	}

	::JJHHDPLDOJK* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::JJHHDPLDOJK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PGAKGKGBFKK_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
