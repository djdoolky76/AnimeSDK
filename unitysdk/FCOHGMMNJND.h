#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

class JDLEGCINBJA;
namespace System::Collections::Generic { template <typename T> class List_1; }
namespace UnityEngine { class Transform; }

#define FCOHGMMNJND__CTOR_OFFSET UNITYSDK_OFFSET(0x16719350)

inline static constexpr unsigned int FCOHGMMNJND_TypeDefinitionIndex = 64169;

class FCOHGMMNJND : public ::System::Object
{
public:
	::UnityEngine::Transform* HBLFIGEHBCE; // 0x10
	::System::Collections::Generic::List_1<::System::Int32>* HPCACKKALMD; // 0x18
	::System::Collections::Generic::List_1<::JDLEGCINBJA*>* BCLAOHPLHJJ; // 0x20
	::System::Boolean HKDKJELBIAO; // 0x28
	::System::Boolean NCBPHEHMOCO; // 0x29
	::System::Byte _padding0[0x2];
	::System::Int32 HHJDGDADHKM; // 0x2C

	::System::Void _ctor()
	{
		return ((::System::Void(*)(::PVOID))((::PBYTE)hIl2Cpp + FCOHGMMNJND__CTOR_OFFSET))(this);
	}
};
