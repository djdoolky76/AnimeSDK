#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class DEFIDKOAIJB;
class HGKLCAEKBIE;
namespace System { template <typename T1, typename T2, typename T3> class Func_3; }

#define LCMOKGGFIBP_CHJNLPFIIMA_OFFSET UNITYSDK_OFFSET(0x126511B0)
#define LCMOKGGFIBP__CTOR_OFFSET UNITYSDK_OFFSET(0x12651130)

inline static constexpr unsigned int LCMOKGGFIBP_TypeDefinitionIndex = 81936;

class LCMOKGGFIBP : public ::System::Object
{
public:
	::System::Func_3<::DEFIDKOAIJB*, ::HGKLCAEKBIE*, ::System::Boolean>* KEMLMELNLBF; // 0x10

	::System::Void _ctor(::System::Func_3<::DEFIDKOAIJB*, ::HGKLCAEKBIE*, ::System::Boolean>* IPOHIBIHKFM)
	{
		return ((::System::Void(*)(::PVOID, ::System::Func_3<::DEFIDKOAIJB*, ::HGKLCAEKBIE*, ::System::Boolean>*))((::PBYTE)hIl2Cpp + LCMOKGGFIBP__CTOR_OFFSET))(this, IPOHIBIHKFM);
	}

	::System::Boolean CHJNLPFIIMA(::DEFIDKOAIJB* DNDEDPBHDOD, ::HGKLCAEKBIE* NNDMFACOBGJ)
	{
		return ((::System::Boolean(*)(::PVOID, ::DEFIDKOAIJB*, ::HGKLCAEKBIE*))((::PBYTE)hIl2Cpp + LCMOKGGFIBP_CHJNLPFIIMA_OFFSET))(this, DNDEDPBHDOD, NNDMFACOBGJ);
	}
};
