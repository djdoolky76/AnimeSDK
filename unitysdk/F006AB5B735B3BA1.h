#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"
#include "unitysdk/System/Threading/CancellationToken.h"

namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace System::Threading::Tasks { class Task; }
namespace System::Threading::Tasks { template <typename T> class Task_1; }

#define F006AB5B735B3BA1_AF319F1096FB417C_OFFSET UNITYSDK_OFFSET(0xD021F10)
#define F006AB5B735B3BA1_BB49A87222C81111_OFFSET UNITYSDK_OFFSET(0xD021D20)
#define F006AB5B735B3BA1_FADBB45CB49BD768_OFFSET UNITYSDK_OFFSET(0xD0220F0)

inline static constexpr unsigned int F006AB5B735B3BA1_TypeDefinitionIndex = 1754;

class F006AB5B735B3BA1 : public ::System::Object
{
public:
	static ::System::Threading::Tasks::Task_1<::Il2CppArray<::System::Byte>*>* BB49A87222C81111(::System::String* F3750C4E81B54C2E, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
	{
		return ((::System::Threading::Tasks::Task_1<::Il2CppArray<::System::Byte>*>*(*)(::System::String*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + F006AB5B735B3BA1_BB49A87222C81111_OFFSET))(F3750C4E81B54C2E, F1DBA2B15F6F3AC5);
	}

	static ::System::Threading::Tasks::Task* AF319F1096FB417C(::System::String* F3750C4E81B54C2E, ::Il2CppArray<::System::Byte>* AB86B43DFE29D347, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
	{
		return ((::System::Threading::Tasks::Task*(*)(::System::String*, ::Il2CppArray<::System::Byte>*, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + F006AB5B735B3BA1_AF319F1096FB417C_OFFSET))(F3750C4E81B54C2E, AB86B43DFE29D347, F1DBA2B15F6F3AC5);
	}

	static ::System::Threading::Tasks::Task_1<::System::Collections::Generic::List_1<::System::String*>*>* FADBB45CB49BD768(::System::String* A6F241CB09EA651C, ::System::String* A545D80FE659219B, ::System::Boolean F58C664FF64EDEAC, ::System::Threading::CancellationToken F1DBA2B15F6F3AC5)
	{
		return ((::System::Threading::Tasks::Task_1<::System::Collections::Generic::List_1<::System::String*>*>*(*)(::System::String*, ::System::String*, ::System::Boolean, ::System::Threading::CancellationToken))((::PBYTE)hIl2Cpp + F006AB5B735B3BA1_FADBB45CB49BD768_OFFSET))(A6F241CB09EA651C, A545D80FE659219B, F58C664FF64EDEAC, F1DBA2B15F6F3AC5);
	}
};
