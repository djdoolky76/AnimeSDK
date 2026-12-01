#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/HHGBOKACAPC.h"

class OJHNHGMIJDJ;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define PGCDAIINHML_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1E79AD30)
#define PGCDAIINHML_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1E79AFC0)
#define PGCDAIINHML_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1E79AF40)
#define PGCDAIINHML_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1E79B060)
#define PGCDAIINHML_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1E79ACF0)
#define PGCDAIINHML__CTOR_OFFSET UNITYSDK_OFFSET(0x1E79B010)

inline static constexpr unsigned int PGCDAIINHML_TypeDefinitionIndex = 15753;

class PGCDAIINHML
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>* LHHFGGHNIKL; // 0x20
	::HHGBOKACAPC KCEHKENCMFF; // 0x28
	::Il2CppArray<::OJHNHGMIJDJ*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::HashSet_1<::System::Int32>* LIBIBMJKNIP; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGCDAIINHML__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PGCDAIINHML_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PGCDAIINHML_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGCDAIINHML_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PGCDAIINHML_HLAKNAIHFME_OFFSET))(this);
	}

	::OJHNHGMIJDJ* KEPAGLBPLBM(::System::Int32 NPEBDKCKMOI)
	{
		return ((::OJHNHGMIJDJ*(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + PGCDAIINHML_KEPAGLBPLBM_OFFSET))(this, NPEBDKCKMOI);
	}
};
