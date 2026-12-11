#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/UnityEngine/Vector3.h"

class FB815AC889CA8D32;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class HashSet_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define F7B3140F1ADC38F6_A63599EACA0B21E1_OFFSET UNITYSDK_OFFSET(0x8C83F50)
#define F7B3140F1ADC38F6_AB663843F7A47D1F_OFFSET UNITYSDK_OFFSET(0x8C840C0)
#define F7B3140F1ADC38F6_E9BCBF7B61A07648_OFFSET UNITYSDK_OFFSET(0x8C83890)
#define F7B3140F1ADC38F6_EAEA57094BA336B4_OFFSET UNITYSDK_OFFSET(0x8C84090)
#define F7B3140F1ADC38F6_F809930E75DD9D3E_OFFSET UNITYSDK_OFFSET(0x8C839D0)
#define F7B3140F1ADC38F6_F9F7B2FD87445509_OFFSET UNITYSDK_OFFSET(0x8C83DF0)
#define F7B3140F1ADC38F6__CTOR_OFFSET UNITYSDK_OFFSET(0x8C836D0)

inline static constexpr unsigned int F7B3140F1ADC38F6_TypeDefinitionIndex = 20820;

class F7B3140F1ADC38F6 : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::System::UInt32>* F68D28258AA6509A; // 0x10
	::System::Collections::Generic::HashSet_1<::System::UInt32>* BE1D9E38BD2C0E4E; // 0x18
	::System::Collections::Generic::List_1<::System::Int64>* E95235823674E2E5; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::UInt32, ::System::Collections::Generic::List_1<::UnityEngine::Vector3>*>* E699E4007EC1E075; // 0x28
	::System::Int32 E897157923DF3A66; // 0x30

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F7B3140F1ADC38F6__CTOR_OFFSET))(this);
	}

	static ::System::Boolean E9BCBF7B61A07648(::System::Collections::Generic::List_1<::FB815AC889CA8D32*>* F8445A175CAD3F46)
	{
		return ((::System::Boolean(*)(::System::Collections::Generic::List_1<::FB815AC889CA8D32*>*))((::PBYTE)hIl2Cpp + F7B3140F1ADC38F6_E9BCBF7B61A07648_OFFSET))(F8445A175CAD3F46);
	}

	::System::Void F809930E75DD9D3E(::System::Collections::Generic::List_1<::FB815AC889CA8D32*>* F8445A175CAD3F46, ::UnityEngine::Vector3 E6699B35AC9D8FD9)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::FB815AC889CA8D32*>*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + F7B3140F1ADC38F6_F809930E75DD9D3E_OFFSET))(this, F8445A175CAD3F46, E6699B35AC9D8FD9);
	}

	::System::Void F9F7B2FD87445509()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + F7B3140F1ADC38F6_F9F7B2FD87445509_OFFSET))(this);
	}

	::System::Void A63599EACA0B21E1(::System::Collections::Generic::List_1<::FB815AC889CA8D32*>* F8445A175CAD3F46, ::UnityEngine::Vector3 E6699B35AC9D8FD9)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::FB815AC889CA8D32*>*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + F7B3140F1ADC38F6_A63599EACA0B21E1_OFFSET))(this, F8445A175CAD3F46, E6699B35AC9D8FD9);
	}

	::System::Boolean EAEA57094BA336B4()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + F7B3140F1ADC38F6_EAEA57094BA336B4_OFFSET))(this);
	}

	::System::Void AB663843F7A47D1F(::System::Collections::Generic::List_1<::FB815AC889CA8D32*>* F8445A175CAD3F46, ::UnityEngine::Vector3 E6699B35AC9D8FD9)
	{
		return ((::System::Void(*)(::PVOID, ::System::Collections::Generic::List_1<::FB815AC889CA8D32*>*, ::UnityEngine::Vector3))((::PBYTE)hIl2Cpp + F7B3140F1ADC38F6_AB663843F7A47D1F_OFFSET))(this, F8445A175CAD3F46, E6699B35AC9D8FD9);
	}
};
