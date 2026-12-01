#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class ANBNOOBJMOD;
class IACDMKFJNCH;
class OAPMDKDJGCH;
namespace System { template <typename T> class Action_1; }
namespace System::Collections::Generic { template <typename T> class List_1; }
template <typename T> class GNLPHIKEIML_1;

#define IACDMKFJNCH_ABFINCAPNCE_JDOAHGJGAAO_OFFSET UNITYSDK_OFFSET(0x130733F0)
#define IACDMKFJNCH_ABFINCAPNCE_JNCLBPFEHOC_OFFSET UNITYSDK_OFFSET(0x130733C0)
#define IACDMKFJNCH_ABFINCAPNCE__CTOR_OFFSET UNITYSDK_OFFSET(0x130733B0)

inline static constexpr unsigned int IACDMKFJNCH_ABFINCAPNCE_TypeDefinitionIndex = 52986;

class IACDMKFJNCH_ABFINCAPNCE : public ::System::Object
{
public:
	::IACDMKFJNCH* FNBOEMNMCMG; // 0x10
	::System::Action_1<::System::Collections::Generic::List_1<::ANBNOOBJMOD*>*>* GLGEFKIMBIM; // 0x18

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_ABFINCAPNCE__CTOR_OFFSET))(this);
	}

	::System::Void JNCLBPFEHOC()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + IACDMKFJNCH_ABFINCAPNCE_JNCLBPFEHOC_OFFSET))(this);
	}

	::System::Void JDOAHGJGAAO(::GNLPHIKEIML_1<::OAPMDKDJGCH*>* EFLDMFCPIEJ)
	{
		return ((::System::Void(*)(::PVOID, ::GNLPHIKEIML_1<::OAPMDKDJGCH*>*))((::PBYTE)hIl2Cpp + IACDMKFJNCH_ABFINCAPNCE_JDOAHGJGAAO_OFFSET))(this, EFLDMFCPIEJ);
	}
};
