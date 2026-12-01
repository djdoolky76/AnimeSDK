#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BPNPPPDICAD.h"
#include "unitysdk/PLEOPFJNEBA.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MEPCLABEJOI.h"

class KKFNMICDABM;
class PIMMKKFCAEB;
namespace System { class String; }

#define MOLEMOLE_REFEXPRESSIONVALUE_ONEPARAM_CLGJDFILACJ_OFFSET UNITYSDK_OFFSET(0x17275350)
#define MOLEMOLE_REFEXPRESSIONVALUE_ONEPARAM_LGOIACLFHFL_OFFSET UNITYSDK_OFFSET(0x17275310)
#define MOLEMOLE_REFEXPRESSIONVALUE_ONEPARAM_NKNBAEGJJOO_OFFSET UNITYSDK_OFFSET(0x17275570)
#define MOLEMOLE_REFEXPRESSIONVALUE_ONEPARAM__CTOR_OFFSET UNITYSDK_OFFSET(0x17275300)

namespace MoleMole
{
	inline static constexpr unsigned int RefExpressionValue_OneParam_TypeDefinitionIndex = 67037;

	class RefExpressionValue_OneParam : public ::System::Object
	{
	public:
		::System::String* RefName; // 0x10
		::KKFNMICDABM* Param; // 0x18
		::BPNPPPDICAD ExpressionRetValType; // 0x20

		::System::Void _ctor(::System::String* BIMHIJCBMFN, ::KKFNMICDABM* DFAEJKIBHIJ, ::BPNPPPDICAD EDLHIBBHHIK)
		{
			return ((::System::Void(*)(::PVOID, ::System::String*, ::KKFNMICDABM*, ::BPNPPPDICAD))((::PBYTE)hIl2Cpp + MOLEMOLE_REFEXPRESSIONVALUE_ONEPARAM__CTOR_OFFSET))(this, BIMHIJCBMFN, DFAEJKIBHIJ, EDLHIBBHHIK);
		}

		::PLEOPFJNEBA LGOIACLFHFL()
		{
			return ((::PLEOPFJNEBA(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_REFEXPRESSIONVALUE_ONEPARAM_LGOIACLFHFL_OFFSET))(this);
		}

		::MEPCLABEJOI CLGJDFILACJ(::PIMMKKFCAEB* AAHKFAOAIKH)
		{
			return ((::MEPCLABEJOI(*)(::PVOID, ::PIMMKKFCAEB*))((::PBYTE)hIl2Cpp + MOLEMOLE_REFEXPRESSIONVALUE_ONEPARAM_CLGJDFILACJ_OFFSET))(this, AAHKFAOAIKH);
		}

		::System::Boolean NKNBAEGJJOO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_REFEXPRESSIONVALUE_ONEPARAM_NKNBAEGJJOO_OFFSET))(this);
		}
	};
}
