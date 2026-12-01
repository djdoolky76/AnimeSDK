#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Nullable_1.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class IDictionary_2; }

#define AFIAHBNFEAL_INLBKKCHMJL_DJBGBJGEGFG_OFFSET UNITYSDK_OFFSET(0x2150E400)
#define AFIAHBNFEAL_INLBKKCHMJL_IHECNOLOMDC_OFFSET UNITYSDK_OFFSET(0x2150E580)
#define AFIAHBNFEAL_INLBKKCHMJL__CTOR_OFFSET UNITYSDK_OFFSET(0x2150E6F0)

inline static constexpr unsigned int AFIAHBNFEAL_INLBKKCHMJL_TypeDefinitionIndex = 29063;

class AFIAHBNFEAL_INLBKKCHMJL : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AFIAHBNFEAL_INLBKKCHMJL__CTOR_OFFSET))(this);
	}

	static ::System::Int32 IHECNOLOMDC(::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* HDJMHIKMGCD, ::System::Int32 LMABPCEMEEM)
	{
		return ((::System::Int32(*)(::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*, ::System::Int32))((::PBYTE)hIl2Cpp + AFIAHBNFEAL_INLBKKCHMJL_IHECNOLOMDC_OFFSET))(HDJMHIKMGCD, LMABPCEMEEM);
	}

	static ::System::Nullable_1<::System::Int32> DJBGBJGEGFG(::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>* HDJMHIKMGCD)
	{
		return ((::System::Nullable_1<::System::Int32>(*)(::System::Collections::Generic::IDictionary_2<::System::String*, ::System::String*>*))((::PBYTE)hIl2Cpp + AFIAHBNFEAL_INLBKKCHMJL_DJBGBJGEGFG_OFFSET))(HDJMHIKMGCD);
	}
};
