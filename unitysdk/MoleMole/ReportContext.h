#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/KFPLPDFKCCA.h"
#include "unitysdk/MoleMole/UIControllerContextBase.h"

class ANBNOOBJMOD;
class KGGMHEAKABP;
class NICDLBCBAOA;
namespace System::Collections::Generic { template <typename T> class List_1; }

#define MOLEMOLE_REPORTCONTEXT__CTOR_OFFSET UNITYSDK_OFFSET(0x17275800)

namespace MoleMole
{
	inline static constexpr unsigned int ReportContext_TypeDefinitionIndex = 60088;

	class ReportContext : public ::MoleMole::UIControllerContextBase
	{
	public:
		::System::Collections::Generic::List_1<::KFPLPDFKCCA>* extraReportTypes; // 0x28
		::ANBNOOBJMOD* info; // 0x30
		::KGGMHEAKABP* photoWallNetworkData; // 0x38
		::NICDLBCBAOA* playerForumPostData; // 0x40
		::System::Boolean isRealPlayer; // 0x48

		::System::Void _ctor()
		{
			return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + MOLEMOLE_REPORTCONTEXT__CTOR_OFFSET))(this);
		}
	};
}
