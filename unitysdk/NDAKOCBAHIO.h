#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/CNDCODADLKH.h"

class GIMPBNMNPKE;
class NDNMLILLKGK;
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NDAKOCBAHIO_KOFFBNMEDCP_OFFSET UNITYSDK_OFFSET(0x14E97790)
#define NDAKOCBAHIO__CTOR_OFFSET UNITYSDK_OFFSET(0x14E97780)

inline static constexpr unsigned int NDAKOCBAHIO_TypeDefinitionIndex = 40235;

class NDAKOCBAHIO : public ::System::Object
{
public:
	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + NDAKOCBAHIO__CTOR_OFFSET))(this);
	}

	static ::CNDCODADLKH KOFFBNMEDCP(::NDNMLILLKGK* HKNAGMCFHNA, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::CNDCODADLKH>* AEBOFCFLKEM, ::GIMPBNMNPKE* JFOCNGJBBPF)
	{
		return ((::CNDCODADLKH(*)(::NDNMLILLKGK*, ::System::Collections::Generic::Dictionary_2<::System::Int32, ::CNDCODADLKH>*, ::GIMPBNMNPKE*))((::PBYTE)hIl2Cpp + NDAKOCBAHIO_KOFFBNMEDCP_OFFSET))(HKNAGMCFHNA, AEBOFCFLKEM, JFOCNGJBBPF);
	}
};
