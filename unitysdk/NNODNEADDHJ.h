#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/APLJAIHCKBI.h"

class OJFPBGKJPAG;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NNODNEADDHJ_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1DA1ECB0)
#define NNODNEADDHJ_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1DA1EE70)
#define NNODNEADDHJ_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1DA1EE60)
#define NNODNEADDHJ_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1DA1EC70)
#define NNODNEADDHJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1DA1EEC0)

inline static constexpr unsigned int NNODNEADDHJ_TypeDefinitionIndex = 17742;

class NNODNEADDHJ
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::Il2CppArray<::OJFPBGKJPAG*>* LHGKCHCNPEH; // 0x28
	::APLJAIHCKBI KCEHKENCMFF; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNODNEADDHJ__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + NNODNEADDHJ_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + NNODNEADDHJ_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNODNEADDHJ_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NNODNEADDHJ_HLAKNAIHFME_OFFSET))(this);
	}
};
