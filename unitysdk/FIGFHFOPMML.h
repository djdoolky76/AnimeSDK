#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/DEJAHCFLAOI.h"

class OAOMPIKFHMK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define FIGFHFOPMML_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x158929D0)
#define FIGFHFOPMML_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x15892C60)
#define FIGFHFOPMML_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x15892BE0)
#define FIGFHFOPMML_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x15892D00)
#define FIGFHFOPMML_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x15892990)
#define FIGFHFOPMML__CTOR_OFFSET UNITYSDK_OFFSET(0x15892CB0)

inline static constexpr unsigned int FIGFHFOPMML_TypeDefinitionIndex = 16466;

class FIGFHFOPMML
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x20
	::Il2CppArray<::OAOMPIKFHMK*>* LHGKCHCNPEH; // 0x28
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x30
	::DEJAHCFLAOI KCEHKENCMFF; // 0x38
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIGFHFOPMML__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + FIGFHFOPMML_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + FIGFHFOPMML_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIGFHFOPMML_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FIGFHFOPMML_HLAKNAIHFME_OFFSET))(this);
	}

	::OAOMPIKFHMK* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::OAOMPIKFHMK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + FIGFHFOPMML_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
