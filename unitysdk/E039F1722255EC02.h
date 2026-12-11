#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/ABAA4556AD2469F4.h"
#include "unitysdk/UnityEngine/RaycastHit.h"
#include "unitysdk/UnityEngine/Vector3.h"
#include "unitysdk/B9CF42FEB0ACB5E8.h"
#include "unitysdk/UnityEngine/Ray.h"

class EA9A4FA70F0CB45B;
class FC7A060F3266650B;
class FF0E9BA90065CDF4;
namespace System { template <typename T> class Comparison_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define E039F1722255EC02_A1E1EA803E282066_OFFSET UNITYSDK_OFFSET(0xA6A14C0)
#define E039F1722255EC02_A469CD28318AEC39_OFFSET UNITYSDK_OFFSET(0xA6A1330)
#define E039F1722255EC02_A70467A59926EC2A_OFFSET UNITYSDK_OFFSET(0xA6A1670)
#define E039F1722255EC02_A9561BFEC7CE3AAF_OFFSET UNITYSDK_OFFSET(0xA6A1F70)
#define E039F1722255EC02_AFDE266D529D2D44_OFFSET UNITYSDK_OFFSET(0xA6A1010)
#define E039F1722255EC02_B674C76F6BD6F073_OFFSET UNITYSDK_OFFSET(0xA6A15B0)
#define E039F1722255EC02_E3755220C8E65FDC_OFFSET UNITYSDK_OFFSET(0xA6A1EA0)
#define E039F1722255EC02_E5E15395AD2B213C_OFFSET UNITYSDK_OFFSET(0xA6A2030)
#define E039F1722255EC02__CCTOR_OFFSET UNITYSDK_OFFSET(0xA6A1F60)
#define E039F1722255EC02__CTOR_OFFSET UNITYSDK_OFFSET(0xA6A1A70)

inline static constexpr unsigned int E039F1722255EC02_TypeDefinitionIndex = 25611;

class E039F1722255EC02 : public ::ABAA4556AD2469F4
{
public:
	static ::System::Single* StaticGet_BE994D0627A04B75()
	{
		return (::System::Single*)Il2CppClass::FromTypeDefinitionIndex(E039F1722255EC02_TypeDefinitionIndex)->GetStaticField(0x761C, 1);
	}
	// static const ::System::String* FCF2AAA3A05DC3FF; // 0x0
	::Il2CppArray<::UnityEngine::RaycastHit>* B56B56A951C05454; // 0x28
	::FF0E9BA90065CDF4* B6F132B0AEE6A60E; // 0x30
	::EA9A4FA70F0CB45B* BD0655FBA11007E5; // 0x38
	::System::Comparison_1<::UnityEngine::RaycastHit>* E772A37210F3777B; // 0x40
	::System::Collections::Generic::List_1<::UnityEngine::RaycastHit>* E77888055831F215; // 0x48
	::UnityEngine::Vector3 FA9374287336E9D3; // 0x50

	::System::Void _ctor(::FC7A060F3266650B* E1620795F1472763)
	{
		return ((::System::Void(*)(::PVOID, ::FC7A060F3266650B*))((::PBYTE)hIl2Cpp + E039F1722255EC02__CTOR_OFFSET))(this, E1620795F1472763);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + E039F1722255EC02__CCTOR_OFFSET))();
	}

	::System::Void AFDE266D529D2D44()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E039F1722255EC02_AFDE266D529D2D44_OFFSET))(this);
	}

	::System::Void A1E1EA803E282066(::B9CF42FEB0ACB5E8 B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::B9CF42FEB0ACB5E8))((::PBYTE)hIl2Cpp + E039F1722255EC02_A1E1EA803E282066_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void B674C76F6BD6F073()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E039F1722255EC02_B674C76F6BD6F073_OFFSET))(this);
	}

	::System::Void E3755220C8E65FDC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E039F1722255EC02_E3755220C8E65FDC_OFFSET))(this);
	}

	::UnityEngine::Ray A469CD28318AEC39()
	{
		return ((::UnityEngine::Ray(*)(::PVOID))((::PBYTE)hIl2Cpp + E039F1722255EC02_A469CD28318AEC39_OFFSET))(this);
	}

	::System::Void A9561BFEC7CE3AAF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + E039F1722255EC02_A9561BFEC7CE3AAF_OFFSET))(this);
	}

	::System::Void E5E15395AD2B213C(::B9CF42FEB0ACB5E8 B3A520062982CAA4)
	{
		return ((::System::Void(*)(::PVOID, ::B9CF42FEB0ACB5E8))((::PBYTE)hIl2Cpp + E039F1722255EC02_E5E15395AD2B213C_OFFSET))(this, B3A520062982CAA4);
	}

	::System::Void A70467A59926EC2A(::UnityEngine::Ray A7F141E2602B4000)
	{
		return ((::System::Void(*)(::PVOID, ::UnityEngine::Ray))((::PBYTE)hIl2Cpp + E039F1722255EC02_A70467A59926EC2A_OFFSET))(this, A7F141E2602B4000);
	}
};
