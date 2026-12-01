#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define IBNGNCDANCM_IGBJPLONOJB_OFFSET UNITYSDK_OFFSET(0x1CEEDAD0)
#define IBNGNCDANCM_PKBOBOCPAPD_OFFSET UNITYSDK_OFFSET(0x1CEEDBA0)
#define IBNGNCDANCM__CCTOR_OFFSET UNITYSDK_OFFSET(0x1CEEDA70)

inline static constexpr unsigned int IBNGNCDANCM_TypeDefinitionIndex = 52722;

class IBNGNCDANCM : public ::System::Object
{
public:
	static ::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>** StaticGet_CGPINFAEJGF()
	{
		return (::System::Collections::Generic::Dictionary_2<::System::ValueTuple_2<::System::Int32, ::System::Int32>, ::System::Int32>**)Il2CppClass::FromTypeDefinitionIndex(IBNGNCDANCM_TypeDefinitionIndex)->GetStaticField(0x55980);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + IBNGNCDANCM__CCTOR_OFFSET))();
	}

	static ::System::Void IGBJPLONOJB(::System::Int32 NLNMPJOJNGE, ::System::Int32 IAPGJIJIJKA, ::System::Int32 BCNOJANGMCD)
	{
		return ((::System::Void(*)(::System::Int32, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + IBNGNCDANCM_IGBJPLONOJB_OFFSET))(NLNMPJOJNGE, IAPGJIJIJKA, BCNOJANGMCD);
	}

	static ::System::Void PKBOBOCPAPD(::System::Int32 NLNMPJOJNGE)
	{
		return ((::System::Void(*)(::System::Int32))((::PBYTE)hIl2Cpp + IBNGNCDANCM_PKBOBOCPAPD_OFFSET))(NLNMPJOJNGE);
	}
};
