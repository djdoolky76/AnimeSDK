#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/MoleMole/UISocialCircleFriendCardContext.h"

class HGMMCGKEOCK;
namespace System { template <typename T1, typename T2> class Func_2; }

#define MOLEMOLE_UISOCIALCIRCLEFRIENDCARDCONTEXT_REPORT__CTOR_OFFSET UNITYSDK_OFFSET(0x1A2080A0)

namespace MoleMole
{
	inline static constexpr unsigned int UISocialCircleFriendCardContext_Report_TypeDefinitionIndex = 60886;

	class UISocialCircleFriendCardContext_Report : public ::MoleMole::UISocialCircleFriendCardContext
	{
	public:
		::System::Func_2<::System::Int32, ::System::Boolean>* OnClickCheckMark; // 0x78
		::HGMMCGKEOCK* ReportData; // 0x80

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_UISOCIALCIRCLEFRIENDCARDCONTEXT_REPORT__CTOR_OFFSET))(this);
		}
	};
}
