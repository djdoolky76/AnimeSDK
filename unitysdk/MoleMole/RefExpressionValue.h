#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BPNPPPDICAD.h"
#include "unitysdk/PLEOPFJNEBA.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MEPCLABEJOI.h"

class PIMMKKFCAEB;
namespace System { class String; }

#define MOLEMOLE_REFEXPRESSIONVALUE_CLGJDFILACJ_OFFSET UNITYSDK_OFFSET(0x1B5AEA70)
#define MOLEMOLE_REFEXPRESSIONVALUE_LGOIACLFHFL_OFFSET UNITYSDK_OFFSET(0x1B5AEA30)
#define MOLEMOLE_REFEXPRESSIONVALUE_NKNBAEGJJOO_OFFSET UNITYSDK_OFFSET(0x1B5AEBA0)
#define MOLEMOLE_REFEXPRESSIONVALUE__CTOR_OFFSET UNITYSDK_OFFSET(0x1B5AEA20)

namespace MoleMole
{
	inline static constexpr unsigned int RefExpressionValue_TypeDefinitionIndex = 55727;

	class RefExpressionValue : public ::System::Object
	{
	public:
		::System::String* RefName; // 0x10
		::BPNPPPDICAD ExpressionRetValType; // 0x18

		::System::Void _ctor(::System::String* BIMHIJCBMFN, ::BPNPPPDICAD EDLHIBBHHIK)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::BPNPPPDICAD))((::PBYTE)hIl2Cpp + MOLEMOLE_REFEXPRESSIONVALUE__CTOR_OFFSET))(this, BIMHIJCBMFN, EDLHIBBHHIK);
		}

		::PLEOPFJNEBA LGOIACLFHFL()
		{
			return ((::PLEOPFJNEBA(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_REFEXPRESSIONVALUE_LGOIACLFHFL_OFFSET))(this);
		}

		::MEPCLABEJOI CLGJDFILACJ(::PIMMKKFCAEB* AAHKFAOAIKH)
		{
			return ((::MEPCLABEJOI(*)(::PVOID, ::PIMMKKFCAEB*))((::PBYTE)hIl2Cpp + MOLEMOLE_REFEXPRESSIONVALUE_CLGJDFILACJ_OFFSET))(this, AAHKFAOAIKH);
		}

		::System::Boolean NKNBAEGJJOO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_REFEXPRESSIONVALUE_NKNBAEGJJOO_OFFSET))(this);
		}
	};
}
