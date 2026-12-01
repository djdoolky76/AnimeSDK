#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KGDGFHBBEMO.h"

class AHKEHBIFAOM;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define MDLOLMMBOBA_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1BB82720)
#define MDLOLMMBOBA_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1BB828B0)
#define MDLOLMMBOBA_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1BB828A0)
#define MDLOLMMBOBA_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1BB826E0)
#define MDLOLMMBOBA__CTOR_OFFSET UNITYSDK_OFFSET(0x1BB82900)

inline static constexpr unsigned int MDLOLMMBOBA_TypeDefinitionIndex = 11159;

class MDLOLMMBOBA
{
public:
	::KGDGFHBBEMO KCEHKENCMFF; // 0x20
	::Il2CppArray<::AHKEHBIFAOM*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*>* LHHFGGHNIKL; // 0x40
	::System::Int32 DCHDHOLBCAC; // 0x48

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDLOLMMBOBA__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + MDLOLMMBOBA_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + MDLOLMMBOBA_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDLOLMMBOBA_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MDLOLMMBOBA_HLAKNAIHFME_OFFSET))(this);
	}
};
