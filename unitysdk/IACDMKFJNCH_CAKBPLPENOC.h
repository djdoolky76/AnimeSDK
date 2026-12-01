#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HNFJJFLHIHL;
class IACDMKFJNCH;
class PDEPMBODFKA;
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class GNLPHIKEIML_1;

#define IACDMKFJNCH_CAKBPLPENOC_AAGHLIFCONJ_OFFSET UNITYSDK_OFFSET(0x130736E0)
#define IACDMKFJNCH_CAKBPLPENOC__CTOR_OFFSET UNITYSDK_OFFSET(0x130736D0)

inline static constexpr unsigned int IACDMKFJNCH_CAKBPLPENOC_TypeDefinitionIndex = 52959;

class IACDMKFJNCH_CAKBPLPENOC : public ::System::Object
{
public:
	::System::Action_1<::GNLPHIKEIML_1<::HNFJJFLHIHL*>*>* LACNGPIHBON; // 0x10
	::System::Collections::Generic::List_1<::PDEPMBODFKA*>* BGHCOMNMCAB; // 0x18
	::IACDMKFJNCH* FNBOEMNMCMG; // 0x20

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_CAKBPLPENOC__CTOR_OFFSET))(this);
	}

	::System::Void AAGHLIFCONJ(::GNLPHIKEIML_1<::HNFJJFLHIHL*>* BBAJANCEHDE)
	{
		return ((::System::Void(*)(::PVOID, ::GNLPHIKEIML_1<::HNFJJFLHIHL*>*))((::PBYTE)hIl2Cpp + IACDMKFJNCH_CAKBPLPENOC_AAGHLIFCONJ_OFFSET))(this, BBAJANCEHDE);
	}
};
