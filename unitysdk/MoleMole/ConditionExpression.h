#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PLEOPFJNEBA.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/MEPCLABEJOI.h"

class KKFNMICDABM;
class PIMMKKFCAEB;

#define MOLEMOLE_CONDITIONEXPRESSION_CLGJDFILACJ_OFFSET UNITYSDK_OFFSET(0x1493E8B0)
#define MOLEMOLE_CONDITIONEXPRESSION_LGOIACLFHFL_OFFSET UNITYSDK_OFFSET(0x1493E870)
#define MOLEMOLE_CONDITIONEXPRESSION_NKNBAEGJJOO_OFFSET UNITYSDK_OFFSET(0x1493EB10)
#define MOLEMOLE_CONDITIONEXPRESSION__CTOR_1_OFFSET UNITYSDK_OFFSET(0x1493E860)
#define MOLEMOLE_CONDITIONEXPRESSION__CTOR_OFFSET UNITYSDK_OFFSET(0x1493E850)

namespace MoleMole
{
	inline static constexpr unsigned int ConditionExpression_TypeDefinitionIndex = 85713;

	class ConditionExpression : public ::System::Object
	{
	public:
		::KKFNMICDABM* Condition; // 0x10
		::System::Boolean isNot; // 0x18

		::System::Void _ctor(::KKFNMICDABM* CDAAIFNAIMO, ::System::Boolean AHFPEKPJLEO)
		{
			return ((::System::Void(*)(::PVOID, ::KKFNMICDABM*, ::System::Boolean))((::PBYTE)hIl2Cpp + MOLEMOLE_CONDITIONEXPRESSION__CTOR_OFFSET))(this, CDAAIFNAIMO, AHFPEKPJLEO);
		}

		::System::Void _ctor_1()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONDITIONEXPRESSION__CTOR_1_OFFSET))(this);
		}

		::PLEOPFJNEBA LGOIACLFHFL()
		{
			return ((::PLEOPFJNEBA(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONDITIONEXPRESSION_LGOIACLFHFL_OFFSET))(this);
		}

		::MEPCLABEJOI CLGJDFILACJ(::PIMMKKFCAEB* AAHKFAOAIKH)
		{
			return ((::MEPCLABEJOI(*)(::PVOID, ::PIMMKKFCAEB*))((::PBYTE)hIl2Cpp + MOLEMOLE_CONDITIONEXPRESSION_CLGJDFILACJ_OFFSET))(this, AAHKFAOAIKH);
		}

		::System::Boolean NKNBAEGJJOO()
		{
			return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_CONDITIONEXPRESSION_NKNBAEGJJOO_OFFSET))(this);
		}
	};
}
