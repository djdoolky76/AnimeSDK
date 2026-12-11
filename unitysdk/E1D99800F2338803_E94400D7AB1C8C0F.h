#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace Proto { class ReportRsp; }
namespace System { template <typename T> class Action_1; }

#define E1D99800F2338803_E94400D7AB1C8C0F_B4E99403CC805145_OFFSET UNITYSDK_OFFSET(0xA0FFDF0)
#define E1D99800F2338803_E94400D7AB1C8C0F__CCTOR_OFFSET UNITYSDK_OFFSET(0xA0FFDA0)
#define E1D99800F2338803_E94400D7AB1C8C0F__CTOR_OFFSET UNITYSDK_OFFSET(0xA0FFDE0)

inline static constexpr unsigned int E1D99800F2338803_E94400D7AB1C8C0F_TypeDefinitionIndex = 23852;

class E1D99800F2338803_E94400D7AB1C8C0F : public ::System::Object
{
public:
	static ::E1D99800F2338803_E94400D7AB1C8C0F** StaticGet_BDC1C0C0552D757D()
	{
		return (::E1D99800F2338803_E94400D7AB1C8C0F**)Il2CppClass::FromTypeDefinitionIndex(E1D99800F2338803_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x9A20, 2);
	}
	static ::System::Action_1<::Proto::ReportRsp*>** StaticGet_A7AEAE81ECC11FE9()
	{
		return (::System::Action_1<::Proto::ReportRsp*>**)Il2CppClass::FromTypeDefinitionIndex(E1D99800F2338803_E94400D7AB1C8C0F_TypeDefinitionIndex)->GetStaticField(0x9A28, 2);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E1D99800F2338803_E94400D7AB1C8C0F__CCTOR_OFFSET))();
	}

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E1D99800F2338803_E94400D7AB1C8C0F__CTOR_OFFSET))(this);
	}

	::System::Void B4E99403CC805145(::Proto::ReportRsp* B211F7802949BF11)
	{
		return ((::System::Void(*)(::PVOID, ::Proto::ReportRsp*))((::PBYTE)hIl2Cpp + E1D99800F2338803_E94400D7AB1C8C0F_B4E99403CC805145_OFFSET))(this, B211F7802949BF11);
	}
};
