#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class MIEMCEKOEIB;
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define HNNLHBLFDIO_BIKHNIGBFHE_OFFSET UNITYSDK_OFFSET(0x15C0E4D0)
#define HNNLHBLFDIO_HOFOBPBNEFF_OFFSET UNITYSDK_OFFSET(0x15C0E250)
#define HNNLHBLFDIO__CTOR_OFFSET UNITYSDK_OFFSET(0x15C0E1C0)

inline static constexpr unsigned int HNNLHBLFDIO_TypeDefinitionIndex = 72853;

class HNNLHBLFDIO : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::MIEMCEKOEIB*>* DNFLIDBAGNN; // 0x10
	::System::Single OIBOOKBDMCK; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNNLHBLFDIO__CTOR_OFFSET))(this);
	}

	::System::Void HOFOBPBNEFF()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + HNNLHBLFDIO_HOFOBPBNEFF_OFFSET))(this);
	}

	::System::Void BIKHNIGBFHE(::System::UInt32 CHFGNCBBFPF, ::System::String* KKOGPFCJKLG, ::System::Int32 BNEMICIJFMN, ::System::Int32 LCJEFLOFDEK)
	{
		return ((::System::Void(*)(::PVOID, ::System::UInt32, ::System::String*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + HNNLHBLFDIO_BIKHNIGBFHE_OFFSET))(this, CHFGNCBBFPF, KKOGPFCJKLG, BNEMICIJFMN, LCJEFLOFDEK);
	}
};
