#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/miHoYo/HYG/RepSerializeDeltaContext.h"

namespace System::Collections::Generic { template <typename T> class List_1; }
namespace miHoYo::HYG { class RepSerializeContext; }
namespace miHoYo::HYG { template <typename T> class FListRepSerializer_1; }

#define FAAE931F159937B2_A1348E229CCFC584_OFFSET UNITYSDK_OFFSET(0xC903810)
#define FAAE931F159937B2_B629189BA2DF58E9_OFFSET UNITYSDK_OFFSET(0xC9055D0)
#define FAAE931F159937B2_BCDFC59ACF570A8C_OFFSET UNITYSDK_OFFSET(0xC9054E0)
#define FAAE931F159937B2_BF237D71814E0515_OFFSET UNITYSDK_OFFSET(0xC905340)
#define FAAE931F159937B2_E851F6771EC33B1A_OFFSET UNITYSDK_OFFSET(0xC905C40)
#define FAAE931F159937B2_E98D5D3DFCCE7368_OFFSET UNITYSDK_OFFSET(0xC903D10)
#define FAAE931F159937B2__CCTOR_OFFSET UNITYSDK_OFFSET(0xC9052E0)
#define FAAE931F159937B2__CTOR_OFFSET UNITYSDK_OFFSET(0xC905290)

inline static constexpr unsigned int FAAE931F159937B2_TypeDefinitionIndex = 14840;

class FAAE931F159937B2 : public ::System::Object
{
public:
	static ::miHoYo::HYG::FListRepSerializer_1<::UnityEngine::Vector3>** StaticGet_A4E4B5C61280E319()
	{
		return (::miHoYo::HYG::FListRepSerializer_1<::UnityEngine::Vector3>**)Il2CppClass::FromTypeDefinitionIndex(FAAE931F159937B2_TypeDefinitionIndex)->GetStaticField(0xFCC8, 2);
	}
	static ::System::Boolean* StaticGet_E75E62552BAEF7C8()
	{
		return (::System::Boolean*)Il2CppClass::FromTypeDefinitionIndex(FAAE931F159937B2_TypeDefinitionIndex)->GetStaticField(0x8CA8, 1);
	}
	::System::Collections::Generic::List_1<::UnityEngine::Vector3>* FFF43AA1E150C10D; // 0x10
	::System::Double FC1858493CD35807; // 0x18
	::System::Double E49EB55E0420CD51; // 0x20
	::UnityEngine::Vector3 EA63FF4E475A8D61; // 0x28
	::System::Single F34BC3FF7F145A50; // 0x34
	::UnityEngine::Vector3 FEFE6AABA405CF82; // 0x38
	::System::Boolean F71C8BEFEAB2C3B9; // 0x44
	::System::Boolean EA384D2B3A209DAE; // 0x45
	::System::Boolean EB1DCA1544433DA0; // 0x46
	::System::Boolean F91BD1551CA25460; // 0x47
	::UnityEngine::Vector3 EFCC6E65C3FD4F7B; // 0x48
	::System::Byte _padding0[0x4];
	::System::Double A2C02E67B04EC329; // 0x58
	::System::Boolean E91363A3F3460086; // 0x60
	::System::Boolean AAC0E2E6CD14E4B6; // 0x61
	::System::Boolean A14A6F72C91B7BE9; // 0x62
	::System::Byte _padding1[0x1];
	::System::Int32 E362141099B4D0E8; // 0x64

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAAE931F159937B2__CTOR_OFFSET))(this);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + FAAE931F159937B2__CCTOR_OFFSET))();
	}

	::System::Void A1348E229CCFC584(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FAAE931F159937B2_A1348E229CCFC584_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void E98D5D3DFCCE7368(::miHoYo::HYG::RepSerializeContext* B8025DF1FB0FB262)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FAAE931F159937B2_E98D5D3DFCCE7368_OFFSET))(this, B8025DF1FB0FB262);
	}

	::System::Void BCDFC59ACF570A8C()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FAAE931F159937B2_BCDFC59ACF570A8C_OFFSET))(this);
	}

	::System::Void B629189BA2DF58E9(::miHoYo::HYG::RepSerializeContext* B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::miHoYo::HYG::RepSerializeContext*))((::PBYTE)hIl2Cpp + FAAE931F159937B2_B629189BA2DF58E9_OFFSET))(this, B3A520062982CAA4);
	}

	static ::System::Boolean BF237D71814E0515()
	{
		return ((::System::Boolean(*)())((::PBYTE)hIl2Cpp + FAAE931F159937B2_BF237D71814E0515_OFFSET))();
	}

	::System::Boolean E851F6771EC33B1A(::miHoYo::HYG::RepSerializeDeltaContext F54CE100B945EAEA, ::System::Boolean E47D7FF7C3DAACC7)
	{
		return ((::System::Boolean(*)(::PVOID, ::miHoYo::HYG::RepSerializeDeltaContext, ::System::Boolean))((::PBYTE)hIl2Cpp + FAAE931F159937B2_E851F6771EC33B1A_OFFSET))(this, F54CE100B945EAEA, E47D7FF7C3DAACC7);
	}
};
