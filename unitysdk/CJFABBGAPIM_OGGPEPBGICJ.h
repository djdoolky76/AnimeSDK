#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class CJFABBGAPIM;
class MKLAIALKOMD;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define CJFABBGAPIM_OGGPEPBGICJ_DNEDAIEIOEF_OFFSET UNITYSDK_OFFSET(0x1297BED0)
#define CJFABBGAPIM_OGGPEPBGICJ__CTOR_OFFSET UNITYSDK_OFFSET(0x1297BEC0)

inline static constexpr unsigned int CJFABBGAPIM_OGGPEPBGICJ_TypeDefinitionIndex = 45112;

class CJFABBGAPIM_OGGPEPBGICJ : public ::System::Object
{
public:
	::CJFABBGAPIM* FNBOEMNMCMG; // 0x10
	::System::Collections::Generic::List_1<::MKLAIALKOMD*>* PJHFKNOLFKG; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + CJFABBGAPIM_OGGPEPBGICJ__CTOR_OFFSET))(this);
	}

	::System::Int32 DNEDAIEIOEF()
	{
		return ((::System::Int32(*)(::PVOID))((::PBYTE)hIl2Cpp + CJFABBGAPIM_OGGPEPBGICJ_DNEDAIEIOEF_OFFSET))(this);
	}
};
