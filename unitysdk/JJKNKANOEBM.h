#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/CENMCODFGCJ.h"

class LLJOLOKHJGB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define JJKNKANOEBM_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x16C45680)
#define JJKNKANOEBM_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x16C45910)
#define JJKNKANOEBM_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x16C45890)
#define JJKNKANOEBM_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x16C459B0)
#define JJKNKANOEBM_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x16C45640)
#define JJKNKANOEBM__CTOR_OFFSET UNITYSDK_OFFSET(0x16C45960)

inline static constexpr unsigned int JJKNKANOEBM_TypeDefinitionIndex = 9166;

class JJKNKANOEBM
{
public:
	::Il2CppArray<::LLJOLOKHJGB*>* LHGKCHCNPEH; // 0x20
	::CENMCODFGCJ KCEHKENCMFF; // 0x28
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJKNKANOEBM__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + JJKNKANOEBM_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + JJKNKANOEBM_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJKNKANOEBM_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + JJKNKANOEBM_HLAKNAIHFME_OFFSET))(this);
	}

	::LLJOLOKHJGB* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::LLJOLOKHJGB*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + JJKNKANOEBM_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
