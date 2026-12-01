#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Nullable_1.h"

namespace System { class Random; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define BNCIKJLNMIK_FNDFCFGBADC_HLNHMDIDADM_OFFSET UNITYSDK_OFFSET(0x1796CE90)
#define BNCIKJLNMIK_FNDFCFGBADC__CTOR_OFFSET UNITYSDK_OFFSET(0x1796CD90)

inline static constexpr unsigned int BNCIKJLNMIK_FNDFCFGBADC_TypeDefinitionIndex = 15692;

class BNCIKJLNMIK_FNDFCFGBADC : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* HDPFPLDCECB; // 0x10
	::System::Collections::Generic::List_1<::System::Object*>* ILJBLEFLANJ; // 0x18
	::System::Int32 OCIDDKHDNBN; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + BNCIKJLNMIK_FNDFCFGBADC__CTOR_OFFSET))(this);
	}

	::System::Nullable_1<::System::Int32> HLNHMDIDADM(::System::Random* JFBGBNNNCML, ::System::String* GJAIDBBKNBF)
	{
		return ((::System::Nullable_1<::System::Int32>(*)(::PVOID, ::System::Random*, ::System::String*))((::PBYTE)hIl2Cpp + BNCIKJLNMIK_FNDFCFGBADC_HLNHMDIDADM_OFFSET))(this, JFBGBNNNCML, GJAIDBBKNBF);
	}
};
