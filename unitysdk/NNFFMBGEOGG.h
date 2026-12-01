#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class HKIIECIFPFD;
class OBLLBHHGEGD;
class OKNIAPGKGIC;
namespace Code::Logic::Data::ScriptObject::Level { class Layer; }
namespace Code::Logic::Data::ScriptObject::Level { class PatternTimeline; }
namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }

#define NNFFMBGEOGG_AOMOFJPKLFK_OFFSET UNITYSDK_OFFSET(0x12092DE0)
#define NNFFMBGEOGG__CTOR_OFFSET UNITYSDK_OFFSET(0x12092BC0)

inline static constexpr unsigned int NNFFMBGEOGG_TypeDefinitionIndex = 94006;

class NNFFMBGEOGG : public ::System::Object
{
public:
	::Il2CppArray<::System::Int32>* HFIMHCNJPFE; // 0x10
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::OKNIAPGKGIC*>* HMGCOLBMBBM; // 0x18
	::OBLLBHHGEGD* FGOHNHEMGOK; // 0x20
	::Il2CppArray<::HKIIECIFPFD*>* EOLMIHIKOMA; // 0x28

	::System::Void _ctor(::OBLLBHHGEGD* EKLCPBPJLEO, ::Il2CppArray<::Code::Logic::Data::ScriptObject::Level::Layer*>* OAMPIKEDDFP, ::Il2CppArray<::System::Int32>* GDOBLNCPFAC)
	{
		return ((::System::Void(*)(::PVOID, ::OBLLBHHGEGD*, ::Il2CppArray<::Code::Logic::Data::ScriptObject::Level::Layer*>*, ::Il2CppArray<::System::Int32>*))((::PBYTE)hIl2Cpp + NNFFMBGEOGG__CTOR_OFFSET))(this, EKLCPBPJLEO, OAMPIKEDDFP, GDOBLNCPFAC);
	}

	::System::Void AOMOFJPKLFK(::Code::Logic::Data::ScriptObject::Level::PatternTimeline* IBMCNDIFEPH)
	{
		return ((::System::Void(*)(::PVOID, ::Code::Logic::Data::ScriptObject::Level::PatternTimeline*))((::PBYTE)hIl2Cpp + NNFFMBGEOGG_AOMOFJPKLFK_OFFSET))(this, IBMCNDIFEPH);
	}
};
