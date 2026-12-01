#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define PHPGGCEOHHO_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x131198D0)
#define PHPGGCEOHHO__CTOR_OFFSET UNITYSDK_OFFSET(0x131198C0)

inline static constexpr unsigned int PHPGGCEOHHO_TypeDefinitionIndex = 87056;

class PHPGGCEOHHO : public ::System::Object
{
public:
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Single>* HLEHJLBHEIM; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::String*>* JHEOBMFEGED; // 0x18
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Int32>* MMACIALJHBG; // 0x20
	::System::Collections::Generic::Dictionary_2<::System::String*, ::System::Boolean>* BNGJAJFFOOM; // 0x28

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHPGGCEOHHO__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + PHPGGCEOHHO_MJPNJNDNLIE_OFFSET))(this);
	}
};
