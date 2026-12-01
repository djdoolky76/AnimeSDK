#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/BEIKOIGLGJF.h"

class KIBOOLALJDA;
class MOKPPADBJFO;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define HHHPEAGGGKF_EFBJANHAIDA_OFFSET UNITYSDK_OFFSET(0x1304A0C0)
#define HHHPEAGGGKF_JMICDKENLHA_OFFSET UNITYSDK_OFFSET(0x1304A080)
#define HHHPEAGGGKF_KCECEFIMPBG_OFFSET UNITYSDK_OFFSET(0x1304A040)
#define HHHPEAGGGKF_KDJCHGMMAND_OFFSET UNITYSDK_OFFSET(0x1304A000)
#define HHHPEAGGGKF__CTOR_OFFSET UNITYSDK_OFFSET(0x13049F60)

inline static constexpr unsigned int HHHPEAGGGKF_TypeDefinitionIndex = 70004;

class HHHPEAGGGKF : public ::BEIKOIGLGJF
{
public:
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::MOKPPADBJFO*>* EDMGJJKCHPA; // 0x10
	::KIBOOLALJDA* INCDOLNMGJK; // 0x18

	::System::Void _ctor(::KIBOOLALJDA* INCDOLNMGJK)
	{
		return ((::System::Void(*)(::PVOID, ::KIBOOLALJDA*))((::PBYTE)hIl2Cpp + HHHPEAGGGKF__CTOR_OFFSET))(this, INCDOLNMGJK);
	}

	::System::Void KDJCHGMMAND()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHHPEAGGGKF_KDJCHGMMAND_OFFSET))(this);
	}

	::System::Void KCECEFIMPBG()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HHHPEAGGGKF_KCECEFIMPBG_OFFSET))(this);
	}

	::System::Boolean JMICDKENLHA()
	{
		return ((::System::Boolean(*)(::PVOID))((::PBYTE)hIl2Cpp + HHHPEAGGGKF_JMICDKENLHA_OFFSET))(this);
	}

	::System::Collections::Generic::Dictionary_2<::System::Int32, ::MOKPPADBJFO*>* EFBJANHAIDA()
	{
		return ((::System::Collections::Generic::Dictionary_2<::System::Int32, ::MOKPPADBJFO*>*(*)(::PVOID))((::PBYTE)hIl2Cpp + HHHPEAGGGKF_EFBJANHAIDA_OFFSET))(this);
	}
};
