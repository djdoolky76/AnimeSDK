#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CCOJPCOBHCC;
class FMHIBKNJAGK;
namespace System { template <typename T1, typename T2> class Func_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define IBOIPEBEGEN_KHNFAGJDJMM_IJGBMFNKAMM_OFFSET UNITYSDK_OFFSET(0x1C730A30)
#define IBOIPEBEGEN_KHNFAGJDJMM_OLEBMBEEACG_OFFSET UNITYSDK_OFFSET(0x1C730A00)
#define IBOIPEBEGEN_KHNFAGJDJMM__CTOR_OFFSET UNITYSDK_OFFSET(0x1C7309F0)

inline static constexpr unsigned int IBOIPEBEGEN_KHNFAGJDJMM_TypeDefinitionIndex = 66559;

class IBOIPEBEGEN_KHNFAGJDJMM : public ::System::Object
{
public:
	::System::Collections::Generic::HashSet_1<::System::Int32>* DFKOEMFGPJD; // 0x10
	::FMHIBKNJAGK* NKHDEBKGCHG; // 0x18
	::System::Func_2<::System::Int32, ::System::Boolean>* ACODFGONEJA; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IBOIPEBEGEN_KHNFAGJDJMM__CTOR_OFFSET))(this);
	}

	::System::Boolean OLEBMBEEACG(::System::Int32 GJCMKBJNMFC)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Int32))((::PBYTE)hIl2Cpp + IBOIPEBEGEN_KHNFAGJDJMM_OLEBMBEEACG_OFFSET))(this, GJCMKBJNMFC);
	}

	::System::Boolean IJGBMFNKAMM(::CCOJPCOBHCC* IBIEIMOPAMC)
	{
		return ((::System::Boolean(*)(::PVOID, ::CCOJPCOBHCC*))((::PBYTE)hIl2Cpp + IBOIPEBEGEN_KHNFAGJDJMM_IJGBMFNKAMM_OFFSET))(this, IBIEIMOPAMC);
	}
};
