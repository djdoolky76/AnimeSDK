#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/LPANBMBBNOL.h"

class JDMDDDILPDD;
namespace System { class String; }

#define BIKHALHGHEH_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x179619F0)
#define BIKHALHGHEH_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x17961AA0)
#define BIKHALHGHEH_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x17961A90)
#define BIKHALHGHEH_MGCCELPMHIG_OFFSET UNITYSDK_OFFSET(0x17961B00)
#define BIKHALHGHEH_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x179619B0)
#define BIKHALHGHEH__CTOR_OFFSET UNITYSDK_OFFSET(0x17961AE0)

inline static constexpr unsigned int BIKHALHGHEH_TypeDefinitionIndex = 13706;

class BIKHALHGHEH
{
public:
	::LPANBMBBNOL KCEHKENCMFF; // 0x20
	::JDMDDDILPDD* BMGHOAPOMMH; // 0x30
	::System::Int32 DCHDHOLBCAC; // 0x38

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIKHALHGHEH__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIKHALHGHEH_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + BIKHALHGHEH_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIKHALHGHEH_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BIKHALHGHEH_HLAKNAIHFME_OFFSET))(this);
	}

	::JDMDDDILPDD* MGCCELPMHIG()
	{
		return ((::JDMDDDILPDD*(*)(::PVOID))((::PBYTE)hIl2Cpp + BIKHALHGHEH_MGCCELPMHIG_OFFSET))(this);
	}
};
