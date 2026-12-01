#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PEAPNBNBNII.h"

class ILPHLDCOODH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define IBHGJHIJEEF_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x145538D0)
#define IBHGJHIJEEF_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x14553B60)
#define IBHGJHIJEEF_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x14553AE0)
#define IBHGJHIJEEF_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x14553C00)
#define IBHGJHIJEEF_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x14553890)
#define IBHGJHIJEEF__CTOR_OFFSET UNITYSDK_OFFSET(0x14553BB0)

inline static constexpr unsigned int IBHGJHIJEEF_TypeDefinitionIndex = 17721;

class IBHGJHIJEEF
{
public:
	::Il2CppArray<::ILPHLDCOODH*>* LHGKCHCNPEH; // 0x20
	::PEAPNBNBNII KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBHGJHIJEEF__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + IBHGJHIJEEF_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + IBHGJHIJEEF_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBHGJHIJEEF_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBHGJHIJEEF_HLAKNAIHFME_OFFSET))(this);
	}

	::ILPHLDCOODH* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::ILPHLDCOODH*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IBHGJHIJEEF_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
