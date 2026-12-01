#pragma once
#include "unitysdk/unitysdk.h"
#include "unitysdk/System/Object.h"

namespace MoleMole { class NodeMap; }
namespace MoleMole::Config { class RenderMaterial; }
namespace System { class String; }
namespace System::Collections::Generic { template <typename T> class List_1; }

#define GEAFINLDFMC_CBKIELGNDBE_OFFSET UNITYSDK_OFFSET(0x168327D0)
#define GEAFINLDFMC_CIEGMIANKMM_OFFSET UNITYSDK_OFFSET(0x16832C90)

inline static constexpr unsigned int GEAFINLDFMC_TypeDefinitionIndex = 92501;

class GEAFINLDFMC : public ::System::Object
{
public:
	static ::System::Object* CBKIELGNDBE(::MoleMole::NodeMap* NBDKIGEDLNN, ::System::Collections::Generic::List_1<::MoleMole::Config::RenderMaterial*>* EFLDMFCPIEJ, ::System::Collections::Generic::List_1<::MoleMole::Config::RenderMaterial*>*& FEJGHKDKIIL)
	{
		return ((::System::Object*(*)(::MoleMole::NodeMap*, ::System::Collections::Generic::List_1<::MoleMole::Config::RenderMaterial*>*, ::System::Collections::Generic::List_1<::MoleMole::Config::RenderMaterial*>*&))((::PBYTE)hIl2Cpp + GEAFINLDFMC_CBKIELGNDBE_OFFSET))(NBDKIGEDLNN, EFLDMFCPIEJ, FEJGHKDKIIL);
	}

	static ::System::Void CIEGMIANKMM(::MoleMole::NodeMap* NBDKIGEDLNN, ::System::String* GJAIDBBKNBF, ::System::Collections::Generic::List_1<::System::String*>* EFLDMFCPIEJ)
	{
		return ((::System::Void(*)(::MoleMole::NodeMap*, ::System::String*, ::System::Collections::Generic::List_1<::System::String*>*))((::PBYTE)hIl2Cpp + GEAFINLDFMC_CIEGMIANKMM_OFFSET))(NBDKIGEDLNN, GJAIDBBKNBF, EFLDMFCPIEJ);
	}
};
