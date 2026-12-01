#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/Foundation/ViewObject/GroupMemberIdentifier.h"
#include "unitysdk/System/Object.h"

class AGCHNEJGMPD_KKAILIMDBCN;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define AGCHNEJGMPD_CMDLIODEOBP__CTOR_OFFSET UNITYSDK_OFFSET(0x1D118E50)

inline static constexpr unsigned int AGCHNEJGMPD_CMDLIODEOBP_TypeDefinitionIndex = 65323;

class AGCHNEJGMPD_CMDLIODEOBP : public ::System::Object
{
public:
	::System::Collections::Generic::List_1<::Foundation::ViewObject::GroupMemberIdentifier>* ABMLHJBDIGL; // 0x10
	::AGCHNEJGMPD_KKAILIMDBCN* JOKIHLJDNPP; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + AGCHNEJGMPD_CMDLIODEOBP__CTOR_OFFSET))(this);
	}
};
