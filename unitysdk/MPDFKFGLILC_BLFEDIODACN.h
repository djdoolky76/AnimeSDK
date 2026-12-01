#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

class CLGGGHGPCOK;
class IKEGGHBHIBJ;
class MPDFKFGLILC_HKKMMFLADBB;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MPDFKFGLILC_BLFEDIODACN_MOMANDICBIO_OFFSET UNITYSDK_OFFSET(0x15691EE0)
#define MPDFKFGLILC_BLFEDIODACN_NBOKBDCIAON_OFFSET UNITYSDK_OFFSET(0x15692100)
#define MPDFKFGLILC_BLFEDIODACN__CCTOR_OFFSET UNITYSDK_OFFSET(0x15691E50)

inline static constexpr unsigned int MPDFKFGLILC_BLFEDIODACN_TypeDefinitionIndex = 59252;

class MPDFKFGLILC_BLFEDIODACN : public ::System::Object
{
public:
	static ::System::Collections::Generic::List_1<::System::Object*>** StaticGet_PEIGDHLOJFM()
	{
		return (::System::Collections::Generic::List_1<::System::Object*>**)Il2CppClass::FromTypeDefinitionIndex(MPDFKFGLILC_BLFEDIODACN_TypeDefinitionIndex)->GetStaticField(0x4F710);
	}

	static ::System::Void _cctor()
	{
		return ((::System::Void(*)())((::PBYTE)hIl2Cpp + MPDFKFGLILC_BLFEDIODACN__CCTOR_OFFSET))();
	}

	static ::System::ValueTuple_2<::CLGGGHGPCOK*, ::IKEGGHBHIBJ*> MOMANDICBIO()
	{
		return ((::System::ValueTuple_2<::CLGGGHGPCOK*, ::IKEGGHBHIBJ*>(*)())((::PBYTE)hIl2Cpp + MPDFKFGLILC_BLFEDIODACN_MOMANDICBIO_OFFSET))();
	}

	static ::System::Void NBOKBDCIAON(::MPDFKFGLILC_HKKMMFLADBB* JDMOGLACMKK)
	{
		return ((::System::Void(*)(::MPDFKFGLILC_HKKMMFLADBB*))((::PBYTE)hIl2Cpp + MPDFKFGLILC_BLFEDIODACN_NBOKBDCIAON_OFFSET))(JDMOGLACMKK);
	}
};
