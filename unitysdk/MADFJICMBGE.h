#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KIKFEJHGIGB.h"

class EHBFEMNGHMP;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class IReadOnlyList_1; }

#define MADFJICMBGE_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1D7E62E0)
#define MADFJICMBGE_DGIHJDOIJOF_OFFSET UNITYSDK_OFFSET(0x1D7E65B0)
#define MADFJICMBGE_HEOCKCBIPIM_OFFSET UNITYSDK_OFFSET(0x1D7E6510)
#define MADFJICMBGE_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1D7E64A0)
#define MADFJICMBGE_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1D7E6490)
#define MADFJICMBGE_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1D7E62A0)
#define MADFJICMBGE__CTOR_OFFSET UNITYSDK_OFFSET(0x1D7E64F0)

inline static constexpr unsigned int MADFJICMBGE_TypeDefinitionIndex = 14450;

class MADFJICMBGE
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::EHBFEMNGHMP*>* LHGKCHCNPEH; // 0x28
	::KIKFEJHGIGB KCEHKENCMFF; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MADFJICMBGE__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MADFJICMBGE_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MADFJICMBGE_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MADFJICMBGE_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MADFJICMBGE_HLAKNAIHFME_OFFSET))(this);
	}

	::System::Collections::Generic::IReadOnlyList_1<::EHBFEMNGHMP*>* HEOCKCBIPIM()
	{
		return ((::System::Collections::Generic::IReadOnlyList_1<::EHBFEMNGHMP*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + MADFJICMBGE_HEOCKCBIPIM_OFFSET))(this);
	}

	::EHBFEMNGHMP* DGIHJDOIJOF(::System::Int32 BIOCAHKFBAA)
	{
		return ((::EHBFEMNGHMP*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + MADFJICMBGE_DGIHJDOIJOF_OFFSET))(this, BIOCAHKFBAA);
	}
};
