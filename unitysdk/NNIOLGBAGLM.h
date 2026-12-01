#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/AGLCFJIEJJB.h"

class DKLFLGNHHJK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NNIOLGBAGLM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E78BAF0)
#define NNIOLGBAGLM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E78BCB0)
#define NNIOLGBAGLM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E78BCA0)
#define NNIOLGBAGLM_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1E78BD20)
#define NNIOLGBAGLM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E78BAB0)
#define NNIOLGBAGLM__CTOR_OFFSET UNITYSDK_OFFSET(0x1E78BD00)

inline static constexpr unsigned int NNIOLGBAGLM_TypeDefinitionIndex = 13381;

class NNIOLGBAGLM
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::AGLCFJIEJJB KCEHKENCMFF; // 0x28
	::Il2CppArray<::DKLFLGNHHJK*>* LHGKCHCNPEH; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNIOLGBAGLM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNIOLGBAGLM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NNIOLGBAGLM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNIOLGBAGLM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNIOLGBAGLM_HLAKNAIHFME_OFFSET))(this);
	}

	::DKLFLGNHHJK* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::DKLFLGNHHJK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + NNIOLGBAGLM_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
