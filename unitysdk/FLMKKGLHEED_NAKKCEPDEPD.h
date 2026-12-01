#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class GOJMCLOKBFB;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define FLMKKGLHEED_NAKKCEPDEPD_FLPDEEMCDEL_OFFSET UNITYSDK_OFFSET(0x152B0240)
#define FLMKKGLHEED_NAKKCEPDEPD__CTOR_OFFSET UNITYSDK_OFFSET(0x152B01B0)

inline static constexpr unsigned int FLMKKGLHEED_NAKKCEPDEPD_TypeDefinitionIndex = 12836;

class FLMKKGLHEED_NAKKCEPDEPD : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::GOJMCLOKBFB*>*>* _PHJGCPKJIDJ_k__BackingField; // 0x10

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FLMKKGLHEED_NAKKCEPDEPD__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::GOJMCLOKBFB*>*>* FLPDEEMCDEL()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::System::Collections::Generic::List_1<::GOJMCLOKBFB*>*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + FLMKKGLHEED_NAKKCEPDEPD_FLPDEEMCDEL_OFFSET))(this);
	}
};
