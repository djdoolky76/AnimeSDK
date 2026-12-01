#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/ValueTuple_2.h"

class KELCDDIEOFH;
namespace Code::Logic::Data::ScriptObject::Level { class BeatMap; }
namespace Code::Logic::Data::ScriptObject::Level { class Member; }
namespace Code::Logic::Data::ScriptObject::Level { class MoveCoordinate; }
namespace Code::Logic::Data::ScriptObject::Level { class Pattern; }
namespace Code::Logic::Data::ScriptObject::Level { class PatternTimeline; }

#define CLFGMNIGELK_GCKBLGCHOOI_OFFSET UNITYSDK_OFFSET(0x191C51E0)
#define CLFGMNIGELK_IHOOGAHFNAL_1_OFFSET UNITYSDK_OFFSET(0x191C53D0)
#define CLFGMNIGELK_IHOOGAHFNAL_OFFSET UNITYSDK_OFFSET(0x191C4F80)
#define CLFGMNIGELK_JHHKEMMPGOD_OFFSET UNITYSDK_OFFSET(0x191C5540)
#define CLFGMNIGELK_KBHGCOJLBDK_OFFSET UNITYSDK_OFFSET(0x191C4ED0)
#define CLFGMNIGELK_MHBABHNHBGC_OFFSET UNITYSDK_OFFSET(0x191C4530)
#define CLFGMNIGELK_PEDBCBLCLOG_1_OFFSET UNITYSDK_OFFSET(0x191C57E0)
#define CLFGMNIGELK_PEDBCBLCLOG_OFFSET UNITYSDK_OFFSET(0x191C50E0)

inline static constexpr unsigned int CLFGMNIGELK_TypeDefinitionIndex = 92633;

class CLFGMNIGELK : public ::System::Object
{
public:
	static ::Il2CppArray<::System::Int32>* MHBABHNHBGC(::Il2CppArray<::Code::Logic::Data::ScriptObject::Level::PatternTimeline*>* MJHPMAEFPEP, ::Il2CppArray<::System::Int32>*& GDOBLNCPFAC)
	{
		return ((::Il2CppArray<::System::Int32>*(*)(::Il2CppArray<::Code::Logic::Data::ScriptObject::Level::PatternTimeline*>*, ::Il2CppArray<::System::Int32>*&))((::PBYTE)hIl2Cpp + CLFGMNIGELK_MHBABHNHBGC_OFFSET))(MJHPMAEFPEP, GDOBLNCPFAC);
	}

	static ::KELCDDIEOFH* IHOOGAHFNAL(::Code::Logic::Data::ScriptObject::Level::Member* IBMCNDIFEPH)
	{
		return ((::KELCDDIEOFH*(*)(::Code::Logic::Data::ScriptObject::Level::Member*))((::PBYTE)hIl2Cpp + CLFGMNIGELK_IHOOGAHFNAL_OFFSET))(IBMCNDIFEPH);
	}

	static ::System::Void PEDBCBLCLOG(::Code::Logic::Data::ScriptObject::Level::BeatMap* IBMCNDIFEPH)
	{
		return ((::System::Void(*)(::Code::Logic::Data::ScriptObject::Level::BeatMap*))((::PBYTE)hIl2Cpp + CLFGMNIGELK_PEDBCBLCLOG_OFFSET))(IBMCNDIFEPH);
	}

	static ::System::Int32 KBHGCOJLBDK(::Il2CppArray<::System::Int32>* JGDPICMCHDB, ::System::Int32 KDGLIEKCDJB)
	{
		return ((::System::Int32(*)(::Il2CppArray<::System::Int32>*, ::System::Int32))((::PBYTE)hIl2Cpp + CLFGMNIGELK_KBHGCOJLBDK_OFFSET))(JGDPICMCHDB, KDGLIEKCDJB);
	}

	static ::Il2CppArray<::Code::Logic::Data::ScriptObject::Level::MoveCoordinate*>* GCKBLGCHOOI(::Il2CppArray<::Code::Logic::Data::ScriptObject::Level::MoveCoordinate*>* NGGLKGKPNLJ, ::System::Int32 BBJJOHNFOMC, ::System::Int32 CNMDOIEDNHI)
	{
		return ((::Il2CppArray<::Code::Logic::Data::ScriptObject::Level::MoveCoordinate*>*(*)(::Il2CppArray<::Code::Logic::Data::ScriptObject::Level::MoveCoordinate*>*, ::System::Int32, ::System::Int32))((::PBYTE)hIl2Cpp + CLFGMNIGELK_GCKBLGCHOOI_OFFSET))(NGGLKGKPNLJ, BBJJOHNFOMC, CNMDOIEDNHI);
	}

	static ::KELCDDIEOFH* IHOOGAHFNAL_1(::Code::Logic::Data::ScriptObject::Level::PatternTimeline* IBMCNDIFEPH, ::Code::Logic::Data::ScriptObject::Level::Member* FLMBHOFPEPN)
	{
		return ((::KELCDDIEOFH*(*)(::Code::Logic::Data::ScriptObject::Level::PatternTimeline*, ::Code::Logic::Data::ScriptObject::Level::Member*))((::PBYTE)hIl2Cpp + CLFGMNIGELK_IHOOGAHFNAL_1_OFFSET))(IBMCNDIFEPH, FLMBHOFPEPN);
	}

	static ::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>* JHHKEMMPGOD(::Il2CppArray<::Code::Logic::Data::ScriptObject::Level::MoveCoordinate*>* EFLDMFCPIEJ)
	{
		return ((::Il2CppArray<::System::ValueTuple_2<::System::Int32, ::System::Int32>>*(*)(::Il2CppArray<::Code::Logic::Data::ScriptObject::Level::MoveCoordinate*>*))((::PBYTE)hIl2Cpp + CLFGMNIGELK_JHHKEMMPGOD_OFFSET))(EFLDMFCPIEJ);
	}

	static ::System::Void PEDBCBLCLOG_1(::Code::Logic::Data::ScriptObject::Level::Pattern* IBMCNDIFEPH)
	{
		return ((::System::Void(*)(::Code::Logic::Data::ScriptObject::Level::Pattern*))((::PBYTE)hIl2Cpp + CLFGMNIGELK_PEDBCBLCLOG_1_OFFSET))(IBMCNDIFEPH);
	}
};
