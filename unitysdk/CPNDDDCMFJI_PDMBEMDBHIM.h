#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

class CPNDDDCMFJI_GLHEHPOAJMI;
namespace System::Collections::Generic { template <typename T> class HashSet_1; }

#define CPNDDDCMFJI_PDMBEMDBHIM_GHHIMKGPNFK_OFFSET UNITYSDK_OFFSET(0x20C12060)
#define CPNDDDCMFJI_PDMBEMDBHIM__CTOR_OFFSET UNITYSDK_OFFSET(0x20C12050)

inline static constexpr unsigned int CPNDDDCMFJI_PDMBEMDBHIM_TypeDefinitionIndex = 99173;

class CPNDDDCMFJI_PDMBEMDBHIM : public ::System::Object
{
public:
	::CPNDDDCMFJI_GLHEHPOAJMI* JOKIHLJDNPP; // 0x10
	::System::ValueTuple_2<::System::Int32, ::System::Int32> GPHBJJKLMBH; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CPNDDDCMFJI_PDMBEMDBHIM__CTOR_OFFSET))(this);
	}

	::System::Boolean GHHIMKGPNFK(::System::Collections::Generic::HashSet_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* IJCIACEMMCC, ::System::ValueTuple_2<::System::Int32, ::System::Int32> IEFOPJGFAGH)
	{
		return ((::System::Boolean(*)(::PVOID, ::System::Collections::Generic::HashSet_1<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*, ::System::ValueTuple_2<::System::Int32, ::System::Int32>))((::PBYTE)hIl2Cpp + CPNDDDCMFJI_PDMBEMDBHIM_GHHIMKGPNFK_OFFSET))(this, IJCIACEMMCC, IEFOPJGFAGH);
	}
};
