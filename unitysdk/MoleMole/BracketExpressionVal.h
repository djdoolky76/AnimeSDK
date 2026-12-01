#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BPNPPPDICAD.h"
#include "unitysdk/PLEOPFJNEBA.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MEPCLABEJOI.h"

class KKFNMICDABM;
class PIMMKKFCAEB;

#define MOLEMOLE_BRACKETEXPRESSIONVAL_CLGJDFILACJ_OFFSET UNITYSDK_OFFSET(0x16BD4A40)
#define MOLEMOLE_BRACKETEXPRESSIONVAL_LGOIACLFHFL_OFFSET UNITYSDK_OFFSET(0x16BD4A00)
#define MOLEMOLE_BRACKETEXPRESSIONVAL_NKNBAEGJJOO_OFFSET UNITYSDK_OFFSET(0x16BD4AF0)
#define MOLEMOLE_BRACKETEXPRESSIONVAL__CTOR_OFFSET UNITYSDK_OFFSET(0x16BD4D00)

namespace MoleMole
{
	inline static constexpr unsigned int BracketExpressionVal_TypeDefinitionIndex = 44033;

	class BracketExpressionVal : public ::System::Object
	{
	public:
		::BPNPPPDICAD expressionRetValType; // 0x10
		::System::Byte _padding0[0x4];
		::Il2CppArray<::KKFNMICDABM*>* ExpressionVal; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BRACKETEXPRESSIONVAL__CTOR_OFFSET))(this);
		}

		::PLEOPFJNEBA LGOIACLFHFL()
		{
			return ((::PLEOPFJNEBA(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BRACKETEXPRESSIONVAL_LGOIACLFHFL_OFFSET))(this);
		}

		::MEPCLABEJOI CLGJDFILACJ(::PIMMKKFCAEB* AAHKFAOAIKH)
		{
			return ((::MEPCLABEJOI(*)(::PVOID, ::PIMMKKFCAEB*))((::PBYTE)hIl2Cpp + MOLEMOLE_BRACKETEXPRESSIONVAL_CLGJDFILACJ_OFFSET))(this, AAHKFAOAIKH);
		}

		::System::Boolean NKNBAEGJJOO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BRACKETEXPRESSIONVAL_NKNBAEGJJOO_OFFSET))(this);
		}
	};
}
