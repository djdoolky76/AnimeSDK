#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class KLNKCOHCDCA;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define KLIIDHDALGD_JIIAALIKFBB_MJPNJNDNLIE_OFFSET UNITYSDK_OFFSET(0x14AED4F0)
#define KLIIDHDALGD_JIIAALIKFBB__CTOR_OFFSET UNITYSDK_OFFSET(0x14AED420)

inline static constexpr unsigned int KLIIDHDALGD_JIIAALIKFBB_TypeDefinitionIndex = 42644;

class KLIIDHDALGD_JIIAALIKFBB : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* BHJFEKBNFCG; // 0x10
	::System::Collections::Generic::List_1<::KLNKCOHCDCA*>* GEKFPDFNHBC; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLIIDHDALGD_JIIAALIKFBB__CTOR_OFFSET))(this);
	}

	::System::Void MJPNJNDNLIE()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + KLIIDHDALGD_JIIAALIKFBB_MJPNJNDNLIE_OFFSET))(this);
	}
};
