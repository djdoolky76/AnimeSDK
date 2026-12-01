#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CKNHIKHKHGE_NGFADPANKFI;
namespace System { class Exception; }
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CKNHIKHKHGE_ANJALKPHJBO_OHPMMPMJIHP_OFFSET UNITYSDK_OFFSET(0x1F196C20)
#define CKNHIKHKHGE_ANJALKPHJBO__CTOR_OFFSET UNITYSDK_OFFSET(0x1F196C10)

inline static constexpr unsigned int CKNHIKHKHGE_ANJALKPHJBO_TypeDefinitionIndex = 8122;

class CKNHIKHKHGE_ANJALKPHJBO : public ::System::Object
{
public:
	::CKNHIKHKHGE_NGFADPANKFI* JOKIHLJDNPP; // 0x10
	::System::Collections::Generic::List_1<::System::Exception*>* GGNCCBFAKGJ; // 0x18
	::System::Action_1<::System::Exception*>* DKNPACKFMGM; // 0x20
	::System::Int32 MGGHKAJDFAN; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CKNHIKHKHGE_ANJALKPHJBO__CTOR_OFFSET))(this);
	}

	::System::Void OHPMMPMJIHP(::System::Exception* DLJMODDIHLD)
	{
		return ((::System::Void(*)(::PVOID, ::System::Exception*))((::PBYTE)hIl2Cpp + CKNHIKHKHGE_ANJALKPHJBO_OHPMMPMJIHP_OFFSET))(this, DLJMODDIHLD);
	}
};
