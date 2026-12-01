#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/EIJPKBEEFDJ.h"

class FGFDAHPHKBK;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define KPNGBGCIBNN_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x17833780)
#define KPNGBGCIBNN_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17833A10)
#define KPNGBGCIBNN_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17833990)
#define KPNGBGCIBNN_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x17833AB0)
#define KPNGBGCIBNN_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x17833740)
#define KPNGBGCIBNN__CTOR_OFFSET UNITYSDK_OFFSET(0x17833A60)

inline static constexpr unsigned int KPNGBGCIBNN_TypeDefinitionIndex = 13669;

class KPNGBGCIBNN
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::EIJPKBEEFDJ KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::Il2CppArray<::FGFDAHPHKBK*>* LHGKCHCNPEH; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPNGBGCIBNN__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + KPNGBGCIBNN_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + KPNGBGCIBNN_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPNGBGCIBNN_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KPNGBGCIBNN_HLAKNAIHFME_OFFSET))(this);
	}

	::FGFDAHPHKBK* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::FGFDAHPHKBK*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + KPNGBGCIBNN_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
