#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/POPHNIGGNNP.h"
#include "unitysdk/System/ValueTuple_2.h"

class OOPNJDBCLJH;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define HFIOKNJEJOO_ABNMDOOCIGB_OFFSET UNITYSDK_OFFSET(0x1454D1F0)
#define HFIOKNJEJOO_HLAKNAIHFME_OFFSET UNITYSDK_OFFSET(0x1454D450)
#define HFIOKNJEJOO_HMOBONMPDBP_OFFSET UNITYSDK_OFFSET(0x1454D3D0)
#define HFIOKNJEJOO_KEPAGLBPLBM_OFFSET UNITYSDK_OFFSET(0x1454D4A0)
#define HFIOKNJEJOO_OEHBCLKDOLH_OFFSET UNITYSDK_OFFSET(0x1454D1B0)
#define HFIOKNJEJOO__CTOR_OFFSET UNITYSDK_OFFSET(0x1454D160)

inline static constexpr unsigned int HFIOKNJEJOO_TypeDefinitionIndex = 10040;

class HFIOKNJEJOO
{
public:
	::POPHNIGGNNP KCEHKENCMFF; // 0x20
	::Il2CppArray<::OOPNJDBCLJH*>* LHGKCHCNPEH; // 0x38
	::System::Collections::Generic::HashSet_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* LIBIBMJKNIP; // 0x40
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Int32>*>* LHHFGGHNIKL; // 0x48
	::System::Int32 DCHDHOLBCAC; // 0x50

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFIOKNJEJOO__CTOR_OFFSET))(this);
	}

	::System::String* OEHBCLKDOLH()
	{
		return ((::System::String*(*)(::PVOID))((::PBYTE)hIl2Cpp + HFIOKNJEJOO_OEHBCLKDOLH_OFFSET))(this);
	}

	::System::Void ABNMDOOCIGB(::Il2CppArray<::System::Byte>* AEPAOOJPCLJ)
	{
		return ((::System::Void(*)(::PVOID, ::Il2CppArray<::System::Byte>*))((::PBYTE)hIl2Cpp + HFIOKNJEJOO_ABNMDOOCIGB_OFFSET))(this, AEPAOOJPCLJ);
	}

	::System::Void HMOBONMPDBP()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFIOKNJEJOO_HMOBONMPDBP_OFFSET))(this);
	}

	::System::Void HLAKNAIHFME()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HFIOKNJEJOO_HLAKNAIHFME_OFFSET))(this);
	}

	::OOPNJDBCLJH* KEPAGLBPLBM(::System::Int32 MGBJAJHOKAD, ::System::Int32 OLGGAEHOCDD)
	{
		return ((::OOPNJDBCLJH*(*)(::PVOID, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + HFIOKNJEJOO_KEPAGLBPLBM_OFFSET))(this, MGBJAJHOKAD, OLGGAEHOCDD);
	}
};
