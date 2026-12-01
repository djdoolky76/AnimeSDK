#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/NJLFJKOGHNO.h"

class DFHMLBEELGO;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define KPMJDMFEFML_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1891F760)
#define KPMJDMFEFML_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1891F9F0)
#define KPMJDMFEFML_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1891F970)
#define KPMJDMFEFML_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1891FA90)
#define KPMJDMFEFML_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1891F720)
#define KPMJDMFEFML__CTOR_OFFSET UNITYSDK_OFFSET(0x1891FA40)

inline static constexpr unsigned int KPMJDMFEFML_TypeDefinitionIndex = 9875;

class KPMJDMFEFML
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::NJLFJKOGHNO KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::DFHMLBEELGO*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPMJDMFEFML__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPMJDMFEFML_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KPMJDMFEFML_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPMJDMFEFML_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPMJDMFEFML_HLAKNAIHFME_OFFSET))(this);
	}

	::DFHMLBEELGO* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::DFHMLBEELGO*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KPMJDMFEFML_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
