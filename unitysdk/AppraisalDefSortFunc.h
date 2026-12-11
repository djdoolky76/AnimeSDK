#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/PacketDefSortFunc.h"

namespace Proto { class AppraisalCompetitionInfo; }
namespace Proto { class Item; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define APPRAISALDEFSORTFUNC_COMPUTESORTKEY_OFFSET UNITYSDK_OFFSET(0xA9AB850)
#define APPRAISALDEFSORTFUNC_SORT_OFFSET UNITYSDK_OFFSET(0xA9AB650)
#define APPRAISALDEFSORTFUNC__CTOR_OFFSET UNITYSDK_OFFSET(0xA9ABBD0)
#define APPRAISALDEFSORTFUNC___IFIXBASEPROXY_COMPUTESORTKEY_OFFSET UNITYSDK_OFFSET(0xA9AB830)
#define APPRAISALDEFSORTFUNC___IFIXBASEPROXY_SORT_OFFSET UNITYSDK_OFFSET(0xA9AB840)

inline static constexpr unsigned int AppraisalDefSortFunc_TypeDefinitionIndex = 405;

class AppraisalDefSortFunc : public ::PacketDefSortFunc
{
public:
	::Proto::AppraisalCompetitionInfo* _competitionInfoCache; // 0x50
	::System::UInt32 _appraisalTagCache; // 0x58

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + APPRAISALDEFSORTFUNC__CTOR_OFFSET))(this);
	}

	::System::Collections::Generic::List_1<::System::UInt64>* Sort(::System::Collections::Generic::List_1<::System::UInt64>* F3E4189A456A87AD, ::System::Boolean BD32931EC825A27D)
	{
		return ((::System::Collections::Generic::List_1<::System::UInt64>*(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt64>*, ::System::Boolean))((::PBYTE)hIl2Cpp + APPRAISALDEFSORTFUNC_SORT_OFFSET))(this, F3E4189A456A87AD, BD32931EC825A27D);
	}

	::System::UInt64 __iFixBaseProxy_ComputeSortKey(::Proto::Item* BB578268137759BE)
	{
		return ((::System::UInt64(*)(::PVOID, ::Proto::Item*))((::PBYTE)hIl2Cpp + APPRAISALDEFSORTFUNC___IFIXBASEPROXY_COMPUTESORTKEY_OFFSET))(this, BB578268137759BE);
	}

	::System::Collections::Generic::List_1<::System::UInt64>* __iFixBaseProxy_Sort(::System::Collections::Generic::List_1<::System::UInt64>* BB578268137759BE, ::System::Boolean E69A57FE9294A46A)
	{
		return ((::System::Collections::Generic::List_1<::System::UInt64>*(*)(::PVOID, ::System::Collections::Generic::List_1<::System::UInt64>*, ::System::Boolean))((::PBYTE)hIl2Cpp + APPRAISALDEFSORTFUNC___IFIXBASEPROXY_SORT_OFFSET))(this, BB578268137759BE, E69A57FE9294A46A);
	}

	::System::UInt64 ComputeSortKey(::Proto::Item* BFADF3D8BE4A3DE6)
	{
		return ((::System::UInt64(*)(::PVOID, ::Proto::Item*))((::PBYTE)hIl2Cpp + APPRAISALDEFSORTFUNC_COMPUTESORTKEY_OFFSET))(this, BFADF3D8BE4A3DE6);
	}
};
