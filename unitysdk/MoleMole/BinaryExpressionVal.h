#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PLEOPFJNEBA.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MEPCLABEJOI.h"

class KKFNMICDABM;
class PIMMKKFCAEB;

#define MOLEMOLE_BINARYEXPRESSIONVAL_CLGJDFILACJ_OFFSET UNITYSDK_OFFSET(0x13E00740)
#define MOLEMOLE_BINARYEXPRESSIONVAL_LGOIACLFHFL_OFFSET UNITYSDK_OFFSET(0x13E00700)
#define MOLEMOLE_BINARYEXPRESSIONVAL_NKNBAEGJJOO_OFFSET UNITYSDK_OFFSET(0x13E007F0)
#define MOLEMOLE_BINARYEXPRESSIONVAL__CTOR_OFFSET UNITYSDK_OFFSET(0x13E009B0)

namespace MoleMole
{
	inline static constexpr unsigned int BinaryExpressionVal_TypeDefinitionIndex = 72906;

	class BinaryExpressionVal : public ::System::Object
	{
	public:
		::KKFNMICDABM* Left; // 0x10
		::KKFNMICDABM* Right; // 0x18

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BINARYEXPRESSIONVAL__CTOR_OFFSET))(this);
		}

		::PLEOPFJNEBA LGOIACLFHFL()
		{
			return ((::PLEOPFJNEBA(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BINARYEXPRESSIONVAL_LGOIACLFHFL_OFFSET))(this);
		}

		::MEPCLABEJOI CLGJDFILACJ(::PIMMKKFCAEB* AAHKFAOAIKH)
		{
			return ((::MEPCLABEJOI(*)(::PVOID, ::PIMMKKFCAEB*))((::PBYTE)hIl2Cpp + MOLEMOLE_BINARYEXPRESSIONVAL_CLGJDFILACJ_OFFSET))(this, AAHKFAOAIKH);
		}

		::System::Boolean NKNBAEGJJOO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_BINARYEXPRESSIONVAL_NKNBAEGJJOO_OFFSET))(this);
		}
	};
}
