#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KIKGCFCGCGB.h"
#include "unitysdk/System/ValueTuple_2.h"

class PJPBAKIBHJN;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define PJIBIMKKJHP_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1EDC5A10)
#define PJIBIMKKJHP_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1EDC5C70)
#define PJIBIMKKJHP_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1EDC5BF0)
#define PJIBIMKKJHP_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1EDC5CC0)
#define PJIBIMKKJHP_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1EDC59D0)
#define PJIBIMKKJHP__CTOR_OFFSET UNITYSDK_OFFSET(0x1EDC5980)

inline static constexpr unsigned int PJIBIMKKJHP_TypeDefinitionIndex = 16685;

class PJIBIMKKJHP
{
public:
	::KIKGCFCGCGB KCEHKENCMFF; // 0x20
	::System::Collections::Generic::HashSet_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* LIBIBMJKNIP; // 0x38
	::Il2CppArray<::PJPBAKIBHJN*>* LHGKCHCNPEH; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJIBIMKKJHP__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + PJIBIMKKJHP_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + PJIBIMKKJHP_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJIBIMKKJHP_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PJIBIMKKJHP_HLAKNAIHFME_OFFSET))(this);
	}

	::PJPBAKIBHJN* KEPAGLBPLBM(::System::Int32 KNMHJFNGAGG, ::System::Int32 DMFDLEOFLFN)
	{
		return ((::PJPBAKIBHJN*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + PJIBIMKKJHP_KEPAGLBPLBM_OFFSET))(this, KNMHJFNGAGG, DMFDLEOFLFN);
	}
};
