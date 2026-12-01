#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace System::Collections::Generic { template <typename T1, typename T2> class Dictionary_2; }
namespace System::Threading { class ReaderWriterLock; }
template <typename T> class OAENFCIHGGC_1;
template <typename T> class PCDNCEALNFH_1;

inline static constexpr unsigned int OAENFCIHGGC_1_TypeDefinitionIndex = 56292;

template <typename T>
class OAENFCIHGGC_1 : public ::System::Object
{
public:
	static ::System::Object** StaticGet_NNAGEBIGGIF()
	{
		return (::System::Object**)Il2CppClass::FromTypeDefinitionIndex(OAENFCIHGGC_1_TypeDefinitionIndex)->GetStaticField(0x0);
	}
	static ::OAENFCIHGGC_1<T>** StaticGet_HHFPBLEODDO()
	{
		return (::OAENFCIHGGC_1<T>**)Il2CppClass::FromTypeDefinitionIndex(OAENFCIHGGC_1_TypeDefinitionIndex)->GetStaticField(0x0);
	}
	// static const ::System::Int32 KAHECDICBPA = 0x0; // 0x0
	// static const ::System::Int32 FALPLANPDFB = 0x1; // 0x0
	// static const ::System::Int32 NOMAEEODJIL = 0x2; // 0x0
	::System::Collections::Generic::Dictionary_2<::System::Int32, ::PCDNCEALNFH_1<T>*>* DFFCAJBFCDN; // 0x0
	::System::Threading::ReaderWriterLock* OGADJGEPILH; // 0x0
};
